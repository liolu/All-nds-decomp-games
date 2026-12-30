#include "m2c.h"
#include "ov123_state.h"

void WifiSetupListScreen_SetRowIcons(s32 index, s32 row) {
    s32 offset;
    void *signalIcon;
    void *securityIcon;

    if (index >= sApList->apCount) {
        return;
    }
    offset       = index * 0x2A;
    securityIcon = M2C_FIELD((((u8 *) sApList) + (row * 4)), void **, 0x10);
    M2C_FIELD(securityIcon, u16 *, 4) =
        (u16) ((M2C_FIELD(securityIcon, u16 *, 4) & ~0x3FF) |
               M2C_FIELD((((u8 *) sApList) + (M2C_FIELD((((s32) sApList->apList) + offset), u8 *, 0x28) * 2)), u16 *, 0x42));
    signalIcon = M2C_FIELD((((u8 *) sApList) + (row * 4)), void **, 0x24);
    M2C_FIELD(signalIcon, u16 *, 4) =
        (u16) ((M2C_FIELD(signalIcon, u16 *, 4) & ~0x3FF) |
               M2C_FIELD((((u8 *) sApList) + (M2C_FIELD((((s32) sApList->apList) + offset), u16 *, 0x26) * 2)), u16 *, 0x48));
}
