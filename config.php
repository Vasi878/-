<?php
$host = "localhost";
$user = "root"; 
$pass = "1234";     
$db = "school_login";

$conn = new mysqli($host, $user, $pass, $db);

if ($conn->connect_error) {
    die("Грешка при връзка с базата данни: " . $conn->connect_error);
}
?>
