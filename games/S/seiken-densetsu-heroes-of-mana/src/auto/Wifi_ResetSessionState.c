#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov122_02061504;
extern M2C_UNK data_ov122_020623b0;

void Wifi_ResetSessionState(void) {
    M2C_FIELD(&data_ov122_020623b0, s32 *, 0)     = 0;
    M2C_FIELD(&data_ov122_020623b0, s32 *, 0xC)   = 0;
    M2C_FIELD(&data_ov122_020623b0, s32 *, 4)     = 0;
    M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) = (s32) (M2C_FIELD(&data_ov122_02061504, s32 *, 0xDE0) | 0x800);
    if (data_ov000_0204d468 != NULL) {
        M2C_FIELD(&data_ov122_020623b0, s32 *, 8) = (s32) M2C_FIELD(data_ov000_0204d468, s32 *, 0x1A0);
    }
}
