#pragma once

#include <iostream>

namespace offset
{
    // client.dll
    constexpr std::ptrdiff_t m_dwLocalPlayer = 0x5F7C98;
    constexpr std::ptrdiff_t m_dwEntityList = 0x60C9F8;
    constexpr std::ptrdiff_t m_dwForceJump = 0x679F80;
    constexpr std::ptrdiff_t m_dwForceAttack = 0x679F90;

    // engine.dll
    constexpr std::ptrdiff_t m_angRotation = 0x540534;
    constexpr std::ptrdiff_t m_iNumPlayers = 0x6DC960;

    // CBasePlayer
    constexpr std::ptrdiff_t m_iHealth = 0xD0;
    constexpr std::ptrdiff_t m_iTeamNum = 0xD8;
    constexpr std::ptrdiff_t m_vecOrigin = 0x320;
    constexpr std::ptrdiff_t m_fFlags = 0x440;
    constexpr std::ptrdiff_t m_flFlashMaxAlpha = 0x1A54;
    constexpr std::ptrdiff_t m_iCrosshairId = 0x1B20;
}