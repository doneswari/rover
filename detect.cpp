import cv2

# Load Haar Cascade model
cascade = cv2.CascadeClassifier("haarcascade_frontalface_default.xml")

# Open Camera (0 = USB camera, -1 or 0 for PiCam depending on your setup)
cap = cv2.VideoCapture(0)

if not cap.isOpened():
    print("Camera not detected!")
    exit()

while True:
    ret, frame = cap.read()
    if not ret:
        break

    # Convert frame to grayscale
    gray = cv2.cvtColor(frame, cv2.COLOR_BGR2GRAY)

    # Detect objects (faces)
    objects = cascade.detectMultiScale(gray, 1.3, 5)

    # Draw boxes around detected objects
    for (x, y, w, h) in objects:
        cv2.rectangle(frame, (x, y), (x + w, y + h), (0, 255, 0), 2)

    cv2.imshow("Object Detection - Raspberry Pi", frame)

    # Press 'q' to exit
    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

cap.release()
cv2.destroyAllWindows()
