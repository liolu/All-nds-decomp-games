#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"

s32 PM_GetLCDPower(s32);
s32 PM_SetLCDPower(s32);
s32 Sys_LoadOverlayByIndex(s32);
s32 Sys_UnloadOverlayByIndex(s32);
s32 Wireless_SaveGame(s32);

s32 Wireless_SaveCurrentSlot(void) {
    s32 isLidClosed;

    Sys_LoadOverlayByIndex(0xA);
    Wireless_SaveGame(((u32) (M2C_FIELD(((void *) gGameData->save), s32 *, 0x108C) * 2) >> 0x1E) & 3);
    isLidClosed = (*(u16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xF;
    if ((isLidClosed == 0) && (PM_GetLCDPower(isLidClosed) == 0)) {
        do {

        } while (PM_SetLCDPower(1) != 1);
    }
    Sys_UnloadOverlayByIndex(0xA);
    return 0;
}
