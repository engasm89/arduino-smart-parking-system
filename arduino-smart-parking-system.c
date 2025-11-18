/*
 * Course: Arduino Smart Parking System
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "Arduino Smart Parking System" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (Arduino)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/arduino-smart-parking-system/
 * Repository: https://github.com/engasm89/arduino-smart-parking-system
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

/*
 * Course: Arduino Smart Parking System
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

/*
 * Course: Arduino Smart Parking System
 * Platform: Arduino
 * Author: Ashraf S A AlMadhoun
 * Purpose: Auto-generated metadata block to document the learning goals.
 * Notes: Auto-generated metadata block (2025-11-18)
 */

#include <stdio.h> // Standard I/O for illustrative prints
#include <string.h> // String utilities for messages

#define OUTPUT 1 // Output mode
#define INPUT 0 // Input mode
#define HIGH 1 // High level
#define LOW 0 // Low level

// Pin assignments for HC-SR04 ultrasonic sensor and barrier servo
static const int TRIG_PIN = 7; // Ultrasonic trigger pin
static const int ECHO_PIN = 6; // Ultrasonic echo pin
static const int SERVO_PIN = 9; // Servo control pin (PWM)

// Stubs for Arduino-like functions
void pinMode(int pin, int mode) { /* set pin mode */ } // Configure pin
void digitalWrite(int pin, int value) { /* set digital output */ } // Write output
int pulseIn(int pin, int value) { return 1000; } // Measure pulse duration (placeholder)
void delay(int ms) { /* wait */ } // Delay milliseconds
void analogWrite(int pin, int val) { /* PWM write */ } // PWM value
void Serial_begin(long baud) { printf("Serial start %ld\n", baud); } // Start serial
void Serial_println(const char *s) { printf("%s\n", s); } // Print line

// Convert microseconds from HC-SR04 to centimeters
float microsecondsToCm(long microseconds) { // Convert time to distance
  return (float)microseconds / 29.1f / 2.0f; // Sound speed conversion
}

// Position barrier servo: 0 closed, 90 open
void setBarrierAngle(int angle) { // Set servo angle
  analogWrite(SERVO_PIN, angle); // Illustrative PWM mapping
}

void setup(void) { // Initialize hardware
  pinMode(TRIG_PIN, OUTPUT); // TRIG as output
  pinMode(ECHO_PIN, INPUT); // ECHO as input
  pinMode(SERVO_PIN, OUTPUT); // SERVO as output (PWM)
  setBarrierAngle(0); // Start with barrier closed
  Serial_begin(9600); // Begin serial
  Serial_println("Parking System Ready"); // Status
}

float measureDistance(void) { // Measure distance using HC-SR04
  digitalWrite(TRIG_PIN, LOW); // Ensure TRIG low
  delay(2); // Short settle delay
  digitalWrite(TRIG_PIN, HIGH); // Trigger pulse
  delay(10); // 10us pulse
  digitalWrite(TRIG_PIN, LOW); // End trigger
  long duration = pulseIn(ECHO_PIN, HIGH); // Measure echo high pulse
  float cm = microsecondsToCm(duration); // Convert to centimeters
  return cm; // Return distance
}

void loop(void) { // Main loop
  float distance = measureDistance(); // Get distance
  if (distance < 15.0f) { // Car detected within 15 cm
    setBarrierAngle(90); // Open barrier
    Serial_println("Car detected: barrier OPEN"); // Feedback
  } else { // No car detected
    setBarrierAngle(0); // Close barrier
    Serial_println("No car: barrier CLOSED"); // Feedback
  } // End detection
  delay(500); // Sample every 0.5s
}

// Main routine: orchestrates the arduino smart parking system scenario
int main(void) { // Program entry point point for illustration
  setup(); // Initialize
  for (int i = 0; i < 10; ++i) { // Simulate runtime
    loop(); // Execute control
  } // End simulation
  return 0; // Exit
}

