# 🏦 Simple ATM System (Console Application)

A logic-driven console application that simulates real-world banking operations. This project focuses on implementing strict business rules, data validation, and maintaining transaction integrity.

## 📋 Overview

This project was built as part of my journey to master programming fundamentals. While it runs in the terminal, it mimics the core logic of a real ATM, ensuring that every transaction is secure and follows specific banking constraints.
---

## ✨ Features

1- User Authentication: Displays the UserName fixed at the top-right corner of the screen after login for a personalized experience.

2- Quick Withdraw: Fast access to predefined withdrawal amounts.

3- Normal Withdraw: Allows users to enter a custom amount to withdraw.

4- Deposit: Enables users to add funds to their account.

5- Check Balance: Real-time balance inquiry.
---

## Demo

![ATM Demo](./Demo/Animation_2.gif)
---

## 🛠️ Business Logic & Validations

- The core of this project lies in its "Strict Validation" system:

- Balance Protection: Users cannot withdraw more than their current balance.

- Currency Constraint: To avoid decimal issues and simulate real ATM cash dispensing, withdrawals must be in multiples of 5.

- Positive Input Only: Deposits are strictly validated to ensure only positive numbers are accepted.

- Transaction Safety: If an error occurs or a validation fails, the system performs a "Rollback" logic, ensuring the Balance remains unchanged.
---


## 🖥️ Screen Layout

- Unlike standard sequential console apps, this project features:

- Fixed Header: The username is positioned at the top-right using console cursor positioning.

- Clear Messaging: Distinct success and error messages to guide the user through the process.
---

## Source code

👉 [ِATM System Source Code](./ATM%20System/SourceCode.cpp)
---

## 🙏 Acknowledgment

Special thanks and deep appreciation to **Dr. Mohammed Abu Hadhoud**,
for his invaluable teaching, continuous support, and outstanding guidance throughout this project.
This work was inspired and made possible through his educational platform
[ProgrammingAdvices](https://www.programmingadvices.com),
which was the primary source of learning how to build this system step by step.
---

# نظام صراف آلي بسيط (تطبيق واجهة نصية - Console Application)

## 🚀 نظرة عامة (Overview)

تم بناء هذا المشروع كجزء من رحلتي لإتقان أساسيات البرمجة. ورغم أنه يعمل عبر "الترمينال" (Terminal)، إلا أنه يحاكي المنطق الأساسي للصراف الآلي الحقيقي، مما يضمن أن كل عملية آمنة وتتبع قيوداً مصرفية محددة.
---

## ✨ المميزات (Features)

- توثيق المستخدم: يعرض اسم المستخدم بشكل ثابت في الزاوية العلوية اليمنى من الشاشة بعد تسجيل الدخول لتوفير تجربة مستخدم مخصصة.

- السحب السريع: وصول سريع لمبالغ سحب محددة مسبقاً.

- السحب العادي: يتيح للمستخدمين إدخال مبلغ مخصص لسحبه.

- الإيداع: تمكين المستخدمين من إضافة أموال إلى حساباتهم.

- الاستعلام عن الرصيد: استعلام فوري ومباشر عن رصيد الحساب.
---

## عرض توضيحي (Demo)

![ATM Demo](./Demo/Animation_2.gif)
---

## 🛠️ منطق العمل والتحقق (Business Logic & Validations)

يكمن جوهر هذا المشروع في نظام "التحقق الصارم" (Strict Validation):

- حماية الرصيد: لا يمكن للمستخدمين سحب مبلغ يتجاوز رصيدهم الحالي.

- قيود العملة: لتجنب مشاكل الكسور العشرية ومحاكاة صرف العملات الورقية في الواقع، يجب أن تكون جميع المبالغ المسحوبة من مضاعفات الرقم 5.

- المدخلات الموجبة فقط: يتم التحقق بدقة من عمليات الإيداع لضمان قبول الأرقام الموجبة فقط.

- سلامة العمليات: في حال حدوث خطأ أو فشل في التحقق، يطبق النظام منطق "التراجع" (Rollback)، مما يضمن بقاء الرصيد الأصلي دون أي تغيير خاطئ.
---

## 🖥️ تصميم الشاشة (Screen Layout)

على عكس تطبيقات الكونسول التقليدية التي تتبع مسارًا تسلسليًا، يتميز هذا المشروع بـ:

- رأس ثابت (Fixed Header): يتم تثبيت اسم المستخدم في الزاوية العلوية اليمنى من الشاشة باستخدام مؤشر موضع الماوس (Cursor Positioning) لتوفير تجربة شخصية.

- رسائل واضحة: استخدام رسائل نجاح وفشل مميزة لتوجيه المستخدم خلال العملية.
---

## 🙏 الشكر والتقدير

أتقدم بجزيل الشكر والتقدير إلى الدكتور المخضرم **محمد أبو هدهود**،
على تعليمه القيّم وجهوده الكبيرة في توجيهي خلال تنفيذ هذا المشروع،
وعلى ما قدمه من محتوى مميز عبر منصته التعليمية
[ProgrammingAdvices](https://www.programmingadvices.com)
التي كانت المصدر الأساسي لتعلمي كيفية بناء هذا النظام خطوة بخطوة.
---

## الكود

👉 [ِATM System Source Code](./ATM%20System/SourceCode.cpp)

---

## 📬 Contact

<p align="left">
    <a href="https://www.linkedin.com/in/mohammed-ali-alamoudi" target="_blank">
    <img src="https://img.shields.io/badge/LinkedIn-0077B5?style=for-the-badge&logo=linkedin&logoColor=white" />
  </a>
  <a href="https://instagram.com/Mo__Ali_77" target="_blank">
    <img src="https://img.shields.io/badge/Instagram-E4405F?style=for-the-badge&logo=instagram&logoColor=white" />
  </a>
  <a href="https://x.com/moalialamoudi" target="_blank">
    <img src="https://img.shields.io/badge/Twitter-000000?style=for-the-badge&logo=x&logoColor=white" />
  </a>
  <a href="mailto:alamoudimohammedali@gmail.com">
    <img src="https://img.shields.io/badge/Email-D14836?style=for-the-badge&logo=gmail&logoColor=white" />
  </a>
</p>
---