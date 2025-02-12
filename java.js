let slideIndex = 0;

    function showSlides() {
        const slides = document.querySelectorAll('.slide');
        if (slideIndex >= slides.length) slideIndex = 0;
        if (slideIndex < 0) slideIndex = slides.length - 1;

        slides.forEach(slide => {
            slide.style.display = 'none';
        });

        slides[slideIndex].style.display = 'block';
    }

    function changeSlide(n) {
        slideIndex += n;
        showSlides();
    }

    setInterval(() => {
        changeSlide(1);
    }, 5000);

    showSlides();


    document.getElementById('toggleButton').addEventListener('click', function () {
      if (document.body.classList.contains('dark-mode')) {
          document.body.classList.remove('dark-mode');
          document.body.classList.add('light-mode');
      } else {
          document.body.classList.remove('light-mode');
          document.body.classList.add('dark-mode');
      }
  });
  