<div align="center">
  <svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 100 100" width="100" height="100">
    <path d="M 68.67 14.62 A 40 40 0 1 0 68.67 85.38 A 36 36 0 1 1 68.67 14.62 Z" fill="#defdef" stroke="#abcdef" stroke-width="4" stroke-linejoin="round"/>
  </svg>
  <h1>MyToolsForC++ - 一个好用的 C++ 语言单头文件工具库</h1>
  <img src="https://img.shields.io/badge/Platform-Windows%20%7C%20Linux%20%7C%20macOS-lightgrey" alt="Platform">
  <img src="https://img.shields.io/badge/Made_by-MingYue11019-green?logo=github" alt="Made by">
  <img src="https://img.shields.io/badge/Windows-MSVC_100%25_Passed-5C2D91?logo=data%3Aimage%2Fsvg%2Bxml%3Bbase64%2CPHN2ZyB4bWxucz0iaHR0cDovL3d3dy53My5vcmcvMjAwMC9zdmciIHZpZXdCb3g9IjAgMCAyNTYgMjY0IiBwcmVzZXJ2ZUFzcGVjdFJhdGlvPSJ4TWlkWU1pZCI%2BDQogIDxnPg0KICAgIDxwYXRoIGQ9Ik0xODguMzcwMTA0LDI2My42NDY4NTMgTDkwLjQ0NjAyMzksMTY4LjYwNjU5OCBMMzIuNDk0MTUxNCwyMTIuNzIwNzAxIEwwLjUwODk0MDIzOSwxOTYuNjc1MzE1IEwwLjUzMzQxODMyNyw2Ny4yMTE3MjkxIEwzMi42MTgwNzE3LDUxLjA3NTU2OTcgTDkwLjYxNDMxMDgsOTUuMjIzODQwNiBMMTg4LjI5OTIxOSwwLjA5NDM0MjYyOTUgTDI1NS40Njc2MDIsMjcuMDE5MjE5MSBMMjU1LjQ5MDU1LDIzNi44MjQ0NzggTDE4OC4zNzAxMDQsMjYzLjY0Njg1MyIgZmlsbD0iI0ZGRkZGRiI%2BPC9wYXRoPg0KICAgIDxwYXRoIGQ9Ik0yMzguNDcxNjQ5LDM4LjUxODMxMDggTDE5Mi4yMzc2NDEsMTkuOTg0ODI4NyBMOTEuOTc1OTA0NCwxMTcuNjIyMzExIEwzMC43NzA0ODYxLDcxLjAzMDgyMDcgTDE3LjUyODg2MDYsNzcuNjkwMzkwNCBMMTcuNTA3OTUyMiwxODYuMTg3NDc0IEwzMC42MzY4NzY1LDE5Mi43NzMxIEw5MS43ODg3NDksMTQ2LjIyMjkxNiBMMTkyLjI5ODMyNywyNDMuNzczMTk1IEwyMzguNDkyNTU4LDIyNS4zMTM2NTcgTDIzOC40NzE2NDksMzguNTE4MzEwOCBMMjM4LjQ3MTY0OSwzOC41MTgzMTA4IFogTTM3LjM1ODY2MTQsMTU3LjM5NDYxNCBMMzcuMzI1MDA0LDEwNi40NzEwMTIgTDY1LjY1MzI5MDgsMTMxLjc2MDk1NiBMMzcuMzU4NjYxNCwxNTcuMzk0NjE0IFogTTEyNy45ODkyOTEsMTMxLjc0MjA4OCBMMTg0LjYyNDQ0Niw4OS40MDM2NjUzIEwxODQuNjQ2ODg0LDE3NC40MTE5ODQgTDEyNy45ODkyOTEsMTMxLjc0MjA4OCBaIiBmaWxsPSIjNjgyMTdBIj48L3BhdGg%2BDQogIDwvZz4NCjwvc3ZnPg%3D%3D" alt="Passed">
  <p></p>
  <img src="https://img.shields.io/badge/Bilibili-%E6%98%8E%E6%98%8E%E6%9C%88%E6%98%8E%E6%9C%8811019-8C0C02?logo=bilibili&logoColor=white" alt="Bilibili Name">
  <img src="https://img.shields.io/badge/Bilibili_UID-3707056078982013-ADFFF1?logo=data%3Aimage%2Fjpeg%3Bbase64%2C%2F9j%2F4AAQSkZJRgABAQEAYABgAAD%2F4QAiRXhpZgAATU0AKgAAAAgAAQESAAMAAAABAAEAAAAAAAD%2F2wBDAAIBAQIBAQICAgICAgICAwUDAwMDAwYEBAMFBwYHBwcGBwcICQsJCAgKCAcHCg0KCgsMDAwMBwkODw0MDgsMDAz%2F2wBDAQICAgMDAwYDAwYMCAcIDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAwMDAz%2FwAARCAAKAA4DASIAAhEBAxEB%2F8QAHwAAAQUBAQEBAQEAAAAAAAAAAAECAwQFBgcICQoL%2F8QAtRAAAgEDAwIEAwUFBAQAAAF9AQIDAAQRBRIhMUEGE1FhByJxFDKBkaEII0KxwRVS0fAkM2JyggkKFhcYGRolJicoKSo0NTY3ODk6Q0RFRkdISUpTVFVWV1hZWmNkZWZnaGlqc3R1dnd4eXqDhIWGh4iJipKTlJWWl5iZmqKjpKWmp6ipqrKztLW2t7i5usLDxMXGx8jJytLT1NXW19jZ2uHi4%2BTl5ufo6erx8vP09fb3%2BPn6%2F8QAHwEAAwEBAQEBAQEBAQAAAAAAAAECAwQFBgcICQoL%2F8QAtREAAgECBAQDBAcFBAQAAQJ3AAECAxEEBSExBhJBUQdhcRMiMoEIFEKRobHBCSMzUvAVYnLRChYkNOEl8RcYGRomJygpKjU2Nzg5OkNERUZHSElKU1RVVldYWVpjZGVmZ2hpanN0dXZ3eHl6goOEhYaHiImKkpOUlZaXmJmaoqOkpaanqKmqsrO0tba3uLm6wsPExcbHyMnK0tPU1dbX2Nna4uPk5ebn6Onq8vP09fb3%2BPn6%2F9oADAMBAAIRAxEAPwD9lfE%2Bl2XhfUNTSyi1G%2Bc3Ms7Qya28TZlOXX5p1yuS20cBQpA99TwN4Y0vV%2FECXElxrlvPZWskMcD6zKRtd42feDKdzKyKAw6BiM810Vl4I0XWfGV%2FcXmkaXdzocLJNaxyOowp4JGerMfxPrWho%2BkWlv421N47W3R2jQlljAJJ69u%2BB%2BVAH%2F%2FZ" alt="Bilibili UID">
  <p><b>作者：</b> <a href="https://space.bilibili.com/3707056078982013">明明月明月11019</a></p>
  <p><b>注意：</b> 本项目采用 MIT License 开源协议，允许免费商用、修改和分发，但请保留原作者版权声明。本项目不保证绝对无 Bug，请自行评估风险。</p>
  <p><b>使用前请阅读 <a href="LICENSE">LICENSE 文件</a></b></p>
</div>

## 这是个什么东西？

`MyToolsForC++` 是一个纯 C++ 语言实现的单头文件工具库。它的初衷是为了解决 C++ 语言标准库在日常开发中缺失的拼图，它由 [MyTools](README.md) 衍生而来。

## 我要怎么用？

`MyToolsForC++` 目前还在内测，如果您执意要用，参考 [MyTools](README.md) 的使用方法

---

## License / 开源协议

本项目采用 [MIT License](LICENSE) 开源协议。允许免费商用、修改和分发，但请保留原作者版权声明。
This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.
-