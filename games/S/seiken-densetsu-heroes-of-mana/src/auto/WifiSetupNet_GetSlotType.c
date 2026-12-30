#include "m2c.h"

extern s32 sNetData;

u8 WifiSetupNet_GetSlotType(s32 slot) {
    return M2C_FIELD((sNetData + (slot << 8)), u8 *, 0xE7);
}
