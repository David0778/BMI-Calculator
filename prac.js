


function greet(name){
    return 'hello'+ name;

}
console.log(greet("Ayomide"));



// Q2
function sum(a,b){
    return a + b;
}
console.log(sum(2,6)); 

// Q 4
function greet(name){
    return 'hello ' + name;
}
console.log(greet("Ayo"));

// Q 3
function findmax (a,b,c,d){
    return Math.max(a,b,c,d);
}
console.log(findmax(5,20,9,3));

// Q 5
function isEvenodd(n) {
    return n % 2 === 0 ? "Even" : "Odd";
}
console.log(isEvenodd(3)); 
console.log(isEvenodd(6));

// Q 1
function fizzBuzzCheck(n) {
  for (let i = 1; i <= n; i++) {
    if (i % 2 !== 0) {
      console.log(`${i}: Fizz`);
    }
    console.log(`${i}: Buzz`);
  }
}

fizzBuzzCheck(3);
