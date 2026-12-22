#include "m2c.h"

s32 func_02070be4();                       /* extern */
extern M2C_UNK data_020e3050;
extern M2C_UNK data_020eda50;
extern M2C_UNK func_0209c4b4;

void func_0209c438(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) == 0) {
        if (func_02070be4(&func_0209c4b4) == 2) {
            return;
        }
        M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), s32 *, 0x14) = (s32) M2C_FIELD(&data_020e3050, s32 *, 0x10);
        M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), M2C_UNK(**)(void *),
                  0x24)(M2C_FIELD(&data_020eda50, void **, 8) + 0x10);
        return;
    }
    M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), s32 *, 0x14) = (s32) M2C_FIELD(&data_020e3050, s32 *, 0xC);
    M2C_FIELD(M2C_FIELD(&data_020eda50, void **, 8), M2C_UNK(**)(void *), 0x24)(M2C_FIELD(&data_020eda50, void **, 8) + 0x10);
}
