#include "m2c.h"

M2C_UNK Wifi_SaveGame(s32);                   /* extern */
extern void *data_0203673c;

s32 Wifi_SaveCurrentSlot(void) {
    Wifi_SaveGame(((u32) (M2C_FIELD(M2C_FIELD(data_0203673c, void **, 0x2C), s32 *, 0x108C) * 2) >> 0x1E) & 3);
    return 0;
}
