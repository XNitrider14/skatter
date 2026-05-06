#include "crow_all.h"
#include <iostream>
#include <string>
#include <vector>

// Dummy data structures
struct Event {
    std::string id;
    std::string name;
    std::string type;
    std::string date;
    std::string venue;
    std::string applicable_year;
    std::string host_name;
};

int main() {
    crow::SimpleApp app;

    // Static file serving routes
    CROW_ROUTE(app, "/")
    ([](crow::response& res){
        res.set_static_file_info("static/index.html");
        res.end();
    });

    CROW_ROUTE(app, "/onboarding")
    ([](crow::response& res){
        res.set_static_file_info("static/onboarding.html");
        res.end();
    });

    CROW_ROUTE(app, "/student")
    ([](crow::response& res){
        res.set_static_file_info("static/student.html");
        res.end();
    });

    CROW_ROUTE(app, "/host")
    ([](crow::response& res){
        res.set_static_file_info("static/host.html");
        res.end();
    });

    // Catch-all for static assets like CSS and JS
    CROW_ROUTE(app, "/css/<string>")
    ([](const crow::request& req, crow::response& res, std::string filename){
        res.set_static_file_info("static/css/" + filename);
        res.end();
    });

    CROW_ROUTE(app, "/js/<string>")
    ([](const crow::request& req, crow::response& res, std::string filename){
        res.set_static_file_info("static/js/" + filename);
        res.end();
    });

    // API endpoints (Mock data)
    CROW_ROUTE(app, "/api/events")
    ([](){
        crow::json::wvalue x;
        x["events"][0]["id"] = "1";
        x["events"][0]["name"] = "HackTheFuture 2026";
        x["events"][0]["type"] = "Hackathon";
        x["events"][0]["date"] = "15 Oct 2026";
        x["events"][0]["venue"] = "Tech Park, SRMIST";
        x["events"][0]["applicable_year"] = "All Years";
        x["events"][0]["host_name"] = "SRM Hack Club";

        x["events"][1]["id"] = "2";
        x["events"][1]["name"] = "Rhythm Night";
        x["events"][1]["type"] = "Music";
        x["events"][1]["date"] = "20 Oct 2026";
        x["events"][1]["venue"] = "T.P. Ganesan Auditorium";
        x["events"][1]["applicable_year"] = "All Years";
        x["events"][1]["host_name"] = "SRM Music Club";
        
        return x;
    });

    CROW_ROUTE(app, "/api/register").methods(crow::HTTPMethod::POST)
    ([](const crow::request& req){
        auto x = crow::json::load(req.body);
        if (!x)
            return crow::response(400);
        
        // Just mock a successful registration
        crow::json::wvalue res;
        res["status"] = "success";
        res["message"] = "Registered successfully";
        return crow::response(res);
    });

    std::cout << "Starting Skatter backend on port 8080..." << std::endl;
    app.port(8080).multithreaded().run();

    return 0;
}
