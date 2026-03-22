# 📚 Online Book Store - Low Level Design (LLD)

## 🧾 Overview

This project demonstrates a **Low-Level Design (LLD)** of an Online Book Store system.
It models the core components of an e-commerce platform such as books, users, shopping carts, and orders using object-oriented principles in C++.

This design is useful for:

* System Design Interviews (LLD rounds)
* Understanding OOP concepts
* Building scalable backend systems

---

## 🎯 Features

* Add books to catalog
* Create users
* Add/remove items from cart
* Calculate total cart value
* Create orders from cart
* Update order status

---

## 🏗️ System Design

### 🔑 Core Components

The system is divided into the following main classes:

1. **Book**
2. **User**
3. **CartItem**
4. **ShoppingCart**
5. **Order**

---

## 📦 Class Descriptions

### 1. 📚 Book

Represents a book in the store.

**Attributes:**

* `id` – Unique identifier
* `title` – Book name
* `author` – Author name
* `price` – Cost of the book
* `stock` – Available quantity

---

### 2. 👤 User

Represents a customer.

**Attributes:**

* `userId`
* `name`
* `email`

---

### 3. 🛒 CartItem

Represents a book added to the cart.

**Attributes:**

* `book` – Book object
* `quantity` – Number of copies

**Functionality:**

* Calculate total price of that item

---

### 4. 🧺 ShoppingCart

Stores multiple cart items.

**Attributes:**

* `vector<CartItem> items`

**Operations:**

* Add item
* Remove item
* Display items
* Calculate total amount

---

### 5. 📦 Order

Represents a placed order.

**Attributes:**

* `orderId`
* `user`
* `items`
* `totalAmount`
* `status` (string-based)

**Default Status:**

* `"CREATED"`

**Other Possible Status Values:**

* `"PAID"`
* `"SHIPPED"`
* `"DELIVERED"`
* `"CANCELLED"`

---

## 🔄 System Flow

```text
User → Browse Books → Add to Cart → Checkout
→ Create Order → Payment → Order Status Update
```

---

## 🧠 Key Concepts Used

### ✅ Object-Oriented Programming

* Encapsulation (classes like Book, Order)
* Composition (Cart has CartItems, CartItem has Book)

### ✅ Data Structures

* `vector` for dynamic storage

### ✅ Separation of Concerns

Each class has a single responsibility:

* Book → Data
* Cart → Management
* Order → Transaction

---

## ⚠️ Design Decisions

### 🔹 Why use `string` for Order Status?

* Simpler to understand
* Easier for beginners

**Trade-off:**

* Risk of typos
* No strict validation

---

## 🚀 Possible Enhancements

You can extend this system with:

* 🔐 User Authentication
* 💳 Payment Integration (UPI / Card)
* 📦 Inventory Management
* ⭐ Reviews & Ratings
* 🎟️ Coupon/Discount System
* 📍 Order Tracking
* 🔍 Advanced Search (by genre, rating)

---

## 🧪 Sample Usage

```cpp
Book b1("1", "C++ Basics", "Bjarne", 500, 10);
User u1("U1", "user@mail.com", "John");

ShoppingCart cart;
cart.addItem(b1, 2);

Order order("O1", u1, cart.getItems());
order.updateStatus("PAID");
```

---

## 📌 Interview Tips

* Clearly explain relationships:

  * Cart → CartItem → Book
* Always justify design choices
* Mention scalability improvements
* Talk about edge cases:

  * Empty cart
  * Out of stock
  * Invalid status

```

---

## ✅ Conclusion

This LLD provides a **clean and modular design** for an online bookstore system.
It demonstrates how to break down a real-world problem into manageable components using C++ and OOP principles.

---

## 👨‍💻 Author

Developed as part of system design and interview preparation.

---
