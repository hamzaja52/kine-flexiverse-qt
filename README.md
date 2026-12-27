# FlexiVerse – Gestion d'un centre de kinésithérapie

Application de bureau **C++ / Qt** qui gère les patients, kinésithérapeutes, séances, machines, salles et employés d'un centre de kinésithérapie. Projet d'équipe réalisé à ESPRIT (Tunisie) en 2024.

![Liste des patients](docs/liste-patients.png)
![Ajout d'un patient](docs/ajout-patient.png)

## Fonctionnalités

- **Six modules** (patients, kinés, séances, machines, salles, employés) : ajout, modification, suppression, recherche, tri et statistiques
- **Exports** PDF et CSV, historique des opérations
- **Connexion** des employés, mots de passe hachés en SHA-256, réinitialisation par question de sécurité
- **Patients** : photo, certificat médical généré, analyse du visage par API
- **Services externes** : SMS (Twilio), e-mail, traduction, météo, actualités santé (RapidAPI)
- **QR code** pour les machines (QZXing)
- **Arduino** : clavier 4x4, écran LCD I2C et LED, communication série

## Technologies

| Domaine | Outils |
|---|---|
| Langage et interface | C++11, Qt 5 (Widgets, Charts, Multimedia, Network) |
| Base de données | Oracle, via ODBC (Qt SQL) |
| Matériel | Arduino, Keypad, LiquidCrystal_I2C |
| Bibliothèque tierce | [QZXing](third_party/qzxing) (licence Apache 2.0) |

## Organisation

```
application/          code source Qt (appl.pro)
arduino/clavier_lcd/  programme Arduino
third_party/qzxing/   bibliothèque QR code
docs/                 captures d'écran
```

## Lancer le projet (Windows)

1. Installer Qt 5 avec les modules Charts et Multimedia.
2. Créer une source de données ODBC nommée `flexiverse` vers la base Oracle.
3. Définir les variables listées dans [.env.example](.env.example).
4. Ouvrir `application/appl.pro` dans Qt Creator, puis compiler.

Le script de création de la base n'est pas inclus. Tables utilisées : `TABLE_PATIENT`, `KINE`, `SEANCE`, `MACHINE`, `SALLE`, `EMPLOYE`.

## Limites connues

- L'application utilise l'API Windows pour les notifications : elle ne se compile pas telle quelle sous Linux ou macOS.
- La classe `Arduino` (port série) est fournie mais n'est pas encore reliée à l'interface dans cette version.
- SHA-256 sans sel ne suffit pas pour stocker des mots de passe en production (préférer Argon2 ou bcrypt).

## Équipe

Projet réalisé en groupe par [hamzaja52](https://github.com/hamzaja52) (Hamza Jamai), [haifaa17](https://github.com/haifaa17), [yasminzioudi](https://github.com/yasminzioudi), [Raifguizani](https://github.com/Raifguizani), [ahmeddhia2003](https://github.com/ahmeddhia2003) et [SfaxiAmir](https://github.com/SfaxiAmir).

**Ma contribution (Hamza)** : module de gestion des patients, intégration avec le module employés et participation à la partie Arduino.

Ce dépôt est une copie nettoyée du projet, publiée avec l'accord du groupe et de l'enseignant : identifiants, clés d'API et données personnelles ont été retirés.
