// main.js - Common JS functions for Skatter

// Function to switch tabs in Auth page
function switchTab(tab) {
    const participantTab = document.getElementById('tab-participant');
    const hostTab = document.getElementById('tab-host');
    const participantForm = document.getElementById('participant-form');
    const hostForm = document.getElementById('host-form');

    if (tab === 'participant') {
        participantTab.classList.add('active');
        hostTab.classList.remove('active');
        participantForm.style.display = 'block';
        hostForm.style.display = 'none';
    } else {
        hostTab.classList.add('active');
        participantTab.classList.remove('active');
        hostForm.style.display = 'block';
        participantForm.style.display = 'none';
    }
}

// Add smooth scrolling or other global interactions here
document.addEventListener("DOMContentLoaded", () => {
    // Prevent default form submissions if we were fetching from an API
    const forms = document.querySelectorAll('form');
    forms.forEach(form => {
        form.addEventListener('submit', (e) => {
            // For now, since we're just linking to other HTML files via action
            // we let the default behavior happen to navigate pages.
            // If we were using fetch:
            // e.preventDefault();
            // console.log('Form Submitted');
        });
    });
});
