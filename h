<!DOCTYPE html>
<html lang="tr">
<head>
  <meta charset="UTF-8">
  <title>Doğum Günün Kutlu Olsun 🎉</title>
  <style>
    body {
      text-align: center;
      background: linear-gradient(135deg, #ffccff, #ccffff);
      font-family: 'Comic Sans MS', cursive, sans-serif;
      overflow: hidden;
    }
    h1 {
      font-size: 50px;
      color: #ff3399;
      margin-top: 100px;
      animation: bounce 1.5s infinite;
    }
    p {
      font-size: 24px;
      color: #333;
    }
    @keyframes bounce {
      0%, 100% { transform: translateY(0); }
      50% { transform: translateY(-20px); }
    }
    .confetti {
      position: absolute;
      width: 10px;
      height: 10px;
      background-color: red;
      top: -10px;
      animation: fall 5s linear infinite;
    }
    @keyframes fall {
      to { transform: translateY(100vh) rotate(720deg); }
    }
  </style>
</head>
<body>
  <h1>🎂 Doğum Günün Kutlu Olsun! 🎉</h1>
  <p>Her yıl daha tatlı oluyorsun 🍰😋</p>
  
  <script>
    function randomColor() {
      const colors = ["#ff3399", "#33ccff", "#66ff66", "#ffcc00", "#ff6600", "#cc33ff"];
      return colors[Math.floor(Math.random() * colors.length)];
    }
    for (let i = 0; i < 100; i++) {
      let confetti = document.createElement("div");
      confetti.className = "confetti";
      confetti.style.left = Math.random() * 100 + "vw";
      confetti.style.backgroundColor = randomColor();
      confetti.style.animationDuration = (2 + Math.random() * 3) + "s";
      document.body.appendChild(confetti);
    }
  </script>
</body>
</html>
