#include "m2c.h"

void func_0200efd8();
void func_0200a5f8();
extern s32 data_02092e18;
extern M2C_UNK data_020a5e4c;

void func_0200c92c(void) {
    if (data_02092e18 != -1) {
        func_0200efd8(data_02092e18);
    }
    func_0200a5f8(M2C_FIELD(&data_020a5e4c, s32 *, 0));
    M2C_FIELD(&data_020a5e4c, s32 *, 0) = 0;
    M2C_FIELD(&data_020a5e4c, s32 *, 16) = 0;
}
