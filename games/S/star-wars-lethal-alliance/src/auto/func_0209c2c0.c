#include "m2c.h"

s32 func_0207237c();   /* extern */
extern M2C_UNK data_020e3050;
extern M2C_UNK data_020eda50;
extern M2C_UNK func_0209c350;

void func_0209c2c0(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        if (func_0207237c(&func_0209c350, 0xFFFF, 0xFFFF, 0xFFFF, 0xFFFF) == 2) {
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 0xC), s32 *, 0xC) = (s32) M2C_FIELD(&data_020e3050, s32 *, 0x28);
        M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 0xC), M2C_UNK(**)(void *),
                  0x20)(M2C_FIELD(&data_020eda50, void **, 0xC) + 8);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 0xC), s32 *, 0xC) = (s32) M2C_FIELD(&data_020e3050, s32 *, 0x24);
    M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 0xC), M2C_UNK(**)(void *), 0x20)(M2C_FIELD(&data_020eda50, void **, 0xC) + 8);
}
