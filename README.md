# Subarray XOR Counter 🔢

This project solves the problem of counting subarrays with XOR equal to a given value `k`.

## 🚀 Problem Statement
Given an array of integers and a target value `k`, count the number of subarrays whose XOR equals `k`.

## ✅ Approaches Implemented
- **Brute Force (O(n²))**: Check all subarrays and compute XOR
- **Optimized (O(n))**: Use prefix XOR and hashmap for efficient counting

## 🧠 Key Insight
If `prefixXOR ^ k = prevXOR`, then a subarray ending at the current index has XOR `k`.

## 💻 Technologies Used
- C++
- STL (`unordered_map`, `vector`)
- VS Code

## 📂 How to Run
```bash
g++ main.cpp -o xor_counter
./xor_counter
