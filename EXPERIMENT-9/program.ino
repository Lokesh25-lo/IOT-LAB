import RPi.GPIO as GPIO
import time

LED = 18

GPIO.setmode(GPIO.BCM)
GPIO.setup(LED, GPIO.OUT)

try:
    while True:
        GPIO.output(LED, True)
        print("LED ON")
        time.sleep(1)

        GPIO.output(LED, False)
        print("LED OFF")
        time.sleep(1)

except KeyboardInterrupt:
    GPIO.cleanup()
