# Amplitude Audio Plugin Template

This template repository provides the basics to start a new plugin project for the [Amplitude Audio SDK](https://github.com/AmplitudeAudio/sdk) 1.0.0 or later. It uses C++20 and [xmake](https://xmake.io) 3.0.4 or later, which also downloads and builds the SDK and the other dependencies.

## Get started

Search for `TODO` comments in the template files and follow the instructions.

A plugin is described by one `PluginDescriptor`, exported with `AM_DEFINE_PLUGIN`. The engine calls `Register` when the plugin is loaded, and `Unregister` before its library is closed. The engine refuses the plugins built for another version of the plugin interface.

## Build

```bash
xmake f -m release        # or: -m debug
xmake build
xmake install -o /path/to/sdk
```

The last command installs the library in `lib/<arch>-<platform>/shared`, the same folder as the libraries of the SDK. Add `--static_plugin=y` to the first command to build a static library instead, installed in `lib/<arch>-<platform>/static`. Plugins are always static on iOS and Android.

## Use

Load the plugin by the name of its library, after the memory manager is initialized, and before the engine is:

```cpp
// Release builds
Engine::LoadPlugin(AM_OS_STRING("PluginIdentifier"));

// Debug builds
Engine::LoadPlugin(AM_OS_STRING("PluginIdentifier_d"));
```

When the plugin is linked statically, reference it once in a source file of the game, then register it:

```cpp
// At global scope
AM_STATIC_LINK_PLUGIN(PluginIdentifier)

// Before the initialization of the engine
Engine::RegisterStaticPlugins();
```

## License

This template is licensed under the [Apache License 2.0](https://github.com/AmplitudeAudio/plugin-template/blob/main/LICENSE). You have the right to change the licensing for your custom plugin.
