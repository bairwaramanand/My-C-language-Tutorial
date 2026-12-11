document.getElementById("uploadBtn").addEventListener("change", function(event) {

    const file = event.target.files[0];

    if (!file) return;

    const reader = new FileReader();

    reader.onload = function(e) {

        const markdownText = e.target.result;

        // Convert Markdown into HTML
        const htmlContent = marked.parse(markdownText);

        // Display inside editor-box
        document.getElementById("editor-box").innerHTML = htmlContent;

    };

    reader.readAsText(file);

});

<script src="https://cdn.jsdelivr.net/npm/marked/marked.min.js"></script>
