## Skyrim 1.7.104

Skyrim Platform now targets the latest Steam version of the game, Skyrim SE/AE 1.7.104, and needs the SKSE64 build for it (2.3.1).

Supported game versions from this release on:

- Skyrim SE/AE 1.7.104 (Steam latest)
- Skyrim SE 1.5.97 (deprecated as before, we do not accept bug reports for it)

Skyrim 1.6.1170 and 1.6.640 are no longer supported. Stay on the previous Skyrim Platform release if you play on one of them.

### NirnLabUIPlatform 4.0

The NirnLab browser backend is built against NirnLabUIPlatform 4.0. Update `NirnLabUIPlugin.dll` to 4.0 as well: an older DLL does not pass the API version check.

### Browser is drawn over texts

With the built-in (non-NirnLab) browser backend the browser is now drawn after the texts created with `createText`, so the UI covers them. It used to be the other way round.
