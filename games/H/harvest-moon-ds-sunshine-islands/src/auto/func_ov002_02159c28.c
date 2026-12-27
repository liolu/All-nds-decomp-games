#include "m2c.h"

M2C_UNK func_ov002_02159c98();                /* extern */
M2C_UNK func_ov002_02159df8();                /* extern */
s32 func_ov002_0215b05c();                          /* extern */
extern u16 data_020ec7fc;

void func_ov002_02159c28(void *arg0) {
    if ((func_ov002_0215b05c() == 0) && (M2C_FIELD(arg0, s32 *, 0x20C) == 4)) {
        M2C_FIELD(arg0, s8 *, 0x236) = 0;
        if (data_020ec7fc & 0x300) {
            return;
        }
        if ((data_020ec7fc & 0xF2) && (M2C_FIELD(arg0, s32 *, 0x660) == 0xF)) {
            func_ov002_02159c98(arg0);
            return;
        }
        if (M2C_FIELD(arg0, s32 *, 0x660) != 0xF) {
            return;
        }
        func_ov002_02159df8(arg0);
    }
}
