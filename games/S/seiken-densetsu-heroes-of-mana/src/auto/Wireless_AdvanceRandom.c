#include "m2c.h"

extern M2C_UNK data_ov121_020f25e0;

void Wireless_AdvanceRandom(void) {
    M2C_FIELD(&data_ov121_020f25e0, s32 *, 8) =
        (s32) ((M2C_FIELD(&data_ov121_020f25e0, s32 *, 0xC) * M2C_FIELD(&data_ov121_020f25e0, s32 *, 8)) +
               M2C_FIELD(&data_ov121_020f25e0, s32 *, 0x10));
}
