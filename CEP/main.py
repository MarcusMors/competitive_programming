import cv2
import pandas as pd
import pytesseract

# Load image
# image = cv2.imread('segunda_parte.png')
image = cv2.imread('primera_parte.png')

# Preprocess the image (convert to grayscale, thresholding)
gray = cv2.cvtColor(image, cv2.COLOR_BGR2GRAY)
_, thresh = cv2.threshold(gray, 150, 255, cv2.THRESH_BINARY)

# Extract text using Tesseract
custom_config = r'--oem 3 --psm 6'  # Adjust OCR engine and segmentation mode
table_data = pytesseract.image_to_string(thresh, config=custom_config)

# Parse the table_data into rows and columns
rows = table_data.split("\n")
table = [row.split() for row in rows if row.strip()]

# Convert to DataFrame
df = pd.DataFrame(table)
df.to_csv("output_table.csv", index=False)
