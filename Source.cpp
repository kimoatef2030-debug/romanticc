#include <iostream>
#include <fstream>
#include <cstdlib>

using namespace std;

int main() {

    ofstream file("fatma.html");

    file << R"(
<!DOCTYPE html>
<html lang="en">
<head>
<meta charset="UTF-8">
<title>For Fatma ??</title>

<style>
body{
    margin:0;
    height:100vh;
    display:flex;
    justify-content:center;
    align-items:center;
    background:linear-gradient(135deg,#ff758c,#ff7eb3);
    font-family:'Segoe UI',sans-serif;
}

.box{
    background:white;
    padding:40px;
    border-radius:20px;
    text-align:center;
    box-shadow:0 0 30px rgba(0,0,0,0.2);
    width:350px;
}

input{
    width:100%;
    padding:12px;
    margin:10px 0;
    border-radius:10px;
    border:1px solid #ccc;
    font-size:16px;
}

button{
    padding:12px 30px;
    border:none;
    border-radius:20px;
    background:#ff5f8f;
    color:white;
    font-size:18px;
    cursor:pointer;
}

.hidden{ display:none; }

.message{
    color:white;
    text-align:center;
    font-size:22px;
    padding:40px;
    animation:fade 3s forwards;
}

@keyframes fade{
    from{opacity:0;}
    to{opacity:1;}
}
</style>
</head>

<body>

<div class="box" id="step1">
    <h2>Enter First Password</h2>
    <input type="password" id="p1">
    <button onclick="check1()" > Next< / button>
        < / div>

        <div class = "box hidden" id = "step2">
        <h2>Enter Second Password< / h2>
        <input type = "password" id = "p2">
        <button onclick = "check2()">Open ??< / button>
        < / div>

        <div class = "hidden message" id = "love">
        <h1>Fatma ??< / h1>
        <p>
        You will be the most beautiful engineer.
        I trust you with all my heart.
        Every step you take makes me more proud of you.
        No matter how hard the road becomes,
        I will always believe in you and stand beside you forever.
        < / p>
        <p><b>You will be the most beautiful engineer<br>
        I trust u with all my heart< / b>< / p>
        < / div>

        <script>
        function check1() {
        if (document.getElementById("p1").value == = "6-11-2021") {
            document.getElementById("step1").classList.add("hidden");
            document.getElementById("step2").classList.remove("hidden");
        }
        else {
            alert("Wrong password");
        }
    }

    function check2() {
        if (document.getElementById("p2").value == = "fatma") {
            document.getElementById("step2").classList.add("hidden");
            document.getElementById("love").classList.remove("hidden");
            document.body.style.background = "#ff4d6d";
        }
        else {
            alert("Wrong password");
        }
    }
    < / script>

        < / body>
        < / html>
        )";

        file.close();

    // ??? ?????? ??? Windows
    system("start \"\" \"fatma.html\"");

    return 0;
}
