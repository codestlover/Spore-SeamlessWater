
#pragma once
#include <cstdint>

// The Launcher Kit's SporeApp_ModAPIFix.exe and GOG's SporeApp.exe: the same file, version 3.1.0.29 (October 2024).
constexpr unsigned HostImageSize = 26271744;
// Steam's SporeApp.exe is the same build with SteamStub's section on top: the same time stamp, a larger image.
constexpr unsigned SteamHostImageSize = 26443776;
constexpr unsigned HostTimestamp = 1727737552;

constexpr uint32_t VertexShaderTable = 0x1628c20;
constexpr uint32_t PixelShaderTable = 0x16198a0;
constexpr uint32_t DeviceGlobal = 0x16f89d0;

