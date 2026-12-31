#include "m2c.h"

void func_0200efd8();
void func_0200a338();
extern s32 data_02092e18;
extern M2C_UNK data_020a5e4c;

void func_0200c698(void) {
    if (data_02092e18 != -1) {
        func_0200efd8(data_02092e18);
    }
    func_0200a338(M2C_FIELD(&data_020a5e4c, s32 *, 0x14));
    M2C_FIELD(&data_020a5e4c, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020a5e4c, s32 *, 0x18) = 0;
    M2C_FIELD(&data_020a5e4c, s32 *, 4) = 0;
    M2C_FIELD(&data_020a5e4c, s32 *, 0x14) = 0;
}
