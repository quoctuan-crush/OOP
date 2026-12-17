# Lập Trình Hướng Đối Tượng (OOP - C++)

![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?style=flat-square&logo=cplusplus)
![IDE](https://img.shields.io/badge/IDE-Visual%20Studio-5C2D91?style=flat-square&logo=visualstudio)

Kho lưu trữ mã nguồn, ví dụ minh họa và bài tập thực hành môn **Lập trình Hướng đối tượng (Object-Oriented Programming)** viết bằng C++.

## Cấu trúc thư mục

Dự án được quản lý theo mô hình **1 Solution tổng chứa nhiều Project con** (mỗi ví dụ là một Project độc lập nằm trong đúng thư mục của từng chương):

```text
OOP/
├── OOP.slnx
├── README.md
├── .gitignore
├── Chapter 2/
│   └── CRectangle/
│       ├── CRectangle.h
│       ├── CRectangle.cpp
│       └── TestCrectangle.cpp
└── Chapter 3/                # Đang cập nhật
```

## Mục lục nội dung

| Chương | Chủ đề | Ví dụ / Bài tập | Trạng thái |
| :--- | :--- | :--- | :---: |
| **Chapter 2** | Lớp và Đối tượng (Class & Object) | [CRectangle](./Chapter%202/CRectangle) | Hoàn thành |
| **Chapter 3** | *Đang cập nhật* | *Đang cập nhật* | Đang học |

## Hướng dẫn chạy code

1. Clone repository về máy:
   ```bash
   git clone [https://github.com/quoctuan-crush/OOP.git](https://github.com/quoctuan-crush/OOP.git)
   ```
2. Mở file `OOP.slnx` bằng **Visual Studio**.
3. Trong cửa sổ **Solution Explorer**, nhấp chuột phải vào Project muốn chạy (ví dụ `CRectangle`) > chọn **Set as Startup Project**.
4. Nhấn **F5** (hoặc nút **Local Windows Debugger**) để biên dịch và chạy chương trình.

## Tác giả

- **Phạm Quốc Tuấn** ([@quoctuan-crush](https://github.com/quoctuan-crush)) — Trường Đại học Giao thông Vận tải TP.HCM (UTH)
