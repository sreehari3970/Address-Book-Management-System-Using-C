# Address-Book-Management-System-Using-C
# 📒 Address Book Management System in C

![Language](https://img.shields.io/badge/language-C-blue) ![Platform](https://img.shields.io/badge/platform-Linux-lightgrey)

A menu-driven command-line application to manage contacts. It supports creating, searching, editing and deleting records, and saves them to a text file that is loaded again at startup.

## ✨ Features

- Create, list, edit and delete contacts
- Search by name (partial match), phone number or email
- Choose the right record when several names match
- Name, 10-digit phone and email validation
- Unique phone numbers and email addresses
- Save contacts to a file and load them automatically

## 📁 Project Structure

| File | Description |
|---|---|
| `main.c` | Entry point and main menu |
| `addressbook.h` | Structures and function prototypes |
| `contact_ops.c` | Create, list, edit and delete |
| `search.c` | Search by name, phone or email |
| `validation.c` | Input validation and duplicate checks |
| `file_ops.c` | Save and load contacts |

## 🛠️ Build

```bash
gcc main.c contact_ops.c search.c validation.c file_ops.c -o addressbook
```

## 🚀 Usage

```bash
./addressbook
```

| Option | Action |
|---|---|
| 1 | Create a new contact |
| 2 | Search a contact |
| 3 | Edit a contact |
| 4 | Delete a contact |
| 5 | List all contacts |
| 6 | Save |
| 7 | Exit |

## ⚙️ How It Works

Contacts are kept in an array of structures. Option 6 writes them to `adressbook.txt`: the contact count first, then one comma-separated record per line.

```text
2
Alan Turing,9876543210,alan@gmail.com
Ada Lovelace,9123456789,ada@gmail.com
```

| Field | Rule |
|---|---|
| Name | Letters, spaces and dots only |
| Phone | Exactly 10 digits, unique |
| Email | Ends with `@gmail.com`, unique |

## 🔭 Scope and Future Work

- Email validation currently accepts only `@gmail.com` addresses
- Contacts need to be saved (option 6) before exiting (option 7)
- Future work: support other email domains and prompt to save unsaved changes on exit
