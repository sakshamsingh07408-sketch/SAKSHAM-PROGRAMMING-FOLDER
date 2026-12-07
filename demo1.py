
# # Income Tax Calculator - New Tax Regime

income = float(input("Enter your annual income (INR): "))

tax = 0

if income <= 400000:
    tax = 0

elif income <= 800000:
    tax = (income - 400000) * 0.05

elif income <= 1200000:
    tax = (400000 * 0.05) + (income - 800000) * 0.10

elif income <= 1600000:
    tax = (400000 * 0.05) + (400000 * 0.10) + (income - 1200000) * 0.15

elif income <= 2000000:
    tax = (400000 * 0.05) + (400000 * 0.10) + \
          (400000 * 0.15) + (income - 1600000) * 0.20

elif income <= 2400000:
    tax = (400000 * 0.05) + (400000 * 0.10) + \
          (400000 * 0.15) + (400000 * 0.20) + \
          (income - 2000000) * 0.25

else:
    tax = (400000 * 0.05) + (400000 * 0.10) + \
          (400000 * 0.15) + (400000 * 0.20) + \
          (400000 * 0.25) + (income - 2400000) * 0.30

# 4% Health and Education Cess
cess = tax * 0.04
total_tax = tax + cess

print("\n----- Income Tax Details -----")
print("Annual Income: INR", income)
print("Income Tax: INR", tax)
print("Health & Education Cess: INR", cess)
print("Total Tax Payable: INR", total_tax)

