 function calculateBMI() {
  let weight = document.getElementById("weight").value;
  let height = document.getElementById("height").value;

  if (weight > 0 && height > 0) {
    let bmi = weight / (height * height);
    let result = "Your BMI is " + bmi.toFixed(2) + ". ";

    if (bmi < 18.5) {
      result += "You are underweight.";
    } else if (bmi >= 18.5 && bmi < 24.9) {
      result += "You have a normal weight.";
    } else if (bmi >= 25 && bmi < 29.9) {
      result += "You are overweight.";
    } else {
      result += "You are obese.";
    }

    document.getElementById("result").innerText = result;
  } else {
    document.getElementById("result").innerText = "Please enter valid numbers.";
  }
}