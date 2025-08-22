document.getElementById("calcBtn").addEventListener("click", calculateBMI);

function calculateBMI() {
  const weight = document.getElementById("weight").value;
  const height = document.getElementById("height").value;
  const result = document.getElementById("result");

  if (weight === "" || height === "") {
    result.innerHTML = "⚠️ Please enter both weight and height!";
    return;
  }

  const bmi = (weight / (height * height)).toFixed(2);

  let category = "";
  if (bmi < 18) {
    category = "Underweight";
    result.style.color = "orange";
  } else if (bmi >= 18 && bmi < 24) {
    category = "Normal weight";
    result.style.color = "green";
  } else if (bmi >= 25 && bmi < 29) {
    category = "Overweight";
    result.style.color = "goldenrod";
  } else {
    category = "Obese";
    result.style.color = "red";
  }

  result.innerHTML = `Your BMI is <b>${bmi}</b> (${category})`;
}
