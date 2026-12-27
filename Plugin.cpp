// Copyright (c) 2024-present Sparky Studios. All rights reserved.
//
// Licensed under the Apache License, Version 2.0 (the "License");
// you may not use this file except in compliance with the License.
// You may obtain a copy of the License at
//
//     http://www.apache.org/licenses/LICENSE-2.0
//
// Unless required by applicable law or agreed to in writing, software
// distributed under the License is distributed on an "AS IS" BASIS,
// WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
// See the License for the specific language governing permissions and
// limitations under the License.

#include <Plugin.h>

namespace
{
    bool Register([[maybe_unused]] const PluginHost* host)
    {
        // TODO: Register your extensions here (codecs, drivers, filters, resamplers, etc.)

        return true;
    }

    bool Unregister([[maybe_unused]] const PluginHost* host)
    {
        // TODO: Unregister your extensions here

        return true;
    }

    // TODO: Update these details with those of your plugin
    constexpr PluginDescriptor kDescriptor = {
        .abiVersion = AM_PLUGIN_ABI_VERSION,
        .structSize = sizeof(PluginDescriptor),
        .name = "My plugin name",
        .version = "0.1.0",
        .description = "My plugin description",
        .author = "My company name",
        .copyright = "Copyright (c) My company name. All rights Reserved.",
        .license = "Apache License, Version 2.0",
        .Register = Register,
        .Unregister = Unregister,
        .GetInterface = nullptr,
    };
} // namespace

// TODO: Replace PluginIdentifier with the identifier of your plugin
AM_DEFINE_PLUGIN(PluginIdentifier, kDescriptor)
