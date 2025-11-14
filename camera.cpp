from picamera2 import Picamera2
import time

picam2 = Picamera2()

# Start preview
picam2.start_preview()

# Start camera
picam2.start()
time.sleep(5)

picam2.stop()

from picamera2 import Picamera2
import time

picam2 = Picamera2()

config = picam2.create_still_configuration()
picam2.configure(config)

picam2.start()
time.sleep(2)  # allow camera to adjust lighting

picam2.capture_file("image.jpg")
print("Image Saved!")
from picamera2 import Picamera2
import cv2

picam2 = Picamera2()
picam2.configure(picam2.create_video_configuration(main={"format": "RGB888"}))
picam2.start()

while True:
    frame = picam2.capture_array()
    cv2.imshow("Camera Feed", frame)

    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

cv2.destroyAllWindows()
picam2.stop()

