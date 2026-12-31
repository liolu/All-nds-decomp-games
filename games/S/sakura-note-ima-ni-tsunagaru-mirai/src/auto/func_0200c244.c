#include "m2c.h"

void func_0200efd8();
void func_0200a18c();
extern s32 data_02092e18;
extern M2C_UNK data_020a5e30;

void func_0200c244(void) {
    if (data_02092e18 != -1) {
        func_0200efd8(data_02092e18);
    }
    func_0200a18c(M2C_FIELD(&data_020a5e30, s32 *, 0x14));
    M2C_FIELD(&data_020a5e30, s32 *, 0x14) = 0;
    M2C_FIELD(&data_020a5e30, s32 *, 0x10) = 0;
    M2C_FIELD(&data_020a5e30, s32 *, 0xC) = 0;
}
