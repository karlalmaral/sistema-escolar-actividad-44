# Sistema Escolar - Actividad 44: Control de versiones con GitHub

Proyecto base para demostrar el flujo de trabajo con **Git** y **GitHub** usando
ramas `main`, `develop` y `feature/*`, así como Pull Requests para integrar cambios.

## 📋 Modelo de ramas

```
main        ← solo código estable y releases
  │
  └── develop       ← integración de features terminadas
        │
        ├── feature/login        ← nueva funcionalidad: login
        ├── feature/panel-admin  ← nueva funcionalidad: panel admin
        └── fix/parseo-cookies   ← corrección de bug
```

## 🔄 Flujo de trabajo (GitHub Flow simplificado)

1. **Actualizar `develop`** antes de empezar:

   ```bash
   git checkout develop
   git pull
   ```

2. **Crear una rama de feature:**

   ```bash
   git checkout -b feature/nombre-de-la-funcionalidad
   ```

3. **Trabajar y commitear** (commits pequeños y descriptivos):

   ```bash
   git add .
   git commit -m "feat: agregar validación de campos en login"
   git push -u origin feature/nombre-de-la-funcionalidad
   ```

4. **Abrir un Pull Request** en GitHub de `feature/...` hacia `develop`.
5. **Revisar** el código, aprobar y fusionar.
6. **Eliminar la rama** de feature una vez fusionada.
7. **Periódicamente**, fusionar `develop` hacia `main` cuando haya una versión estable.

## 📝 Convención de commits (Conventional Commits)

Formato: `<tipo>: <descripción en imperativo>`

| Tipo | Uso |
|------|-----|
| `feat` | Nueva funcionalidad |
| `fix` | Corrección de bug |
| `refactor` | Reorganización sin cambiar comportamiento |
| `docs` | Cambios en documentación |
| `style` | Formato (espacios, comas, sin cambio funcional) |
| `test` | Añadir o modificar pruebas |
| `chore` | Tareas de mantenimiento (deps, config, build) |

Ejemplos válidos:

```
feat: agregar autenticación con sesiones
fix: corregir lectura de archivos con tildes
refactor: separar clase Servidor en módulos
docs: actualizar README con endpoints
chore: añadir .gitignore para binarios
```

## 🚀 Instalación y ejecución

```bash
git clone https://github.com/karlalmaral/sistema-escolar-actividad-44.git
cd sistema-escolar-actividad-44
make
./servidor
```

El servidor escucha en `http://localhost:8080`.

## 👤 Autor

Karla Almaral — karlaracely.almaral@icloud.com

## 📄 Licencia

Uso académico.