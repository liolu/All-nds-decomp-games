#include "m2c.h"

M2C_UNK VBlankIntrWaitInGame();                      /* extern */
M2C_UNK Wifi_UpdateFrame();                      /* extern */
extern M2C_UNK data_ov122_02061504;

void Wifi_WaitFrames(s32 arg0) {
    s32 var_r5;

    var_r5 = arg0;
    do {
        if (((u32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) << 0x19) >> 0x1F) != 0) {
            Wifi_UpdateFrame();
        } else {
            VBlankIntrWaitInGame();
        }
        var_r5 -= 1;
    } while (var_r5 != 0);
}
