/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
s32 func_02019818();
s32 func_02019808();
M2C_UNK func_0202c03c();                /* extern */
extern M2C_UNK *data_02111bf4;
extern M2C_UNK func_02019c34;

void func_02059b8c(void) {
    void *temp_r0;

    temp_r0 = (void *) func_0202f368();
    if (M2C_FIELD(temp_r0, s32 *, 0x54) == 0) {
        if ((M2C_FIELD(temp_r0, s32 *, 0x50) == M2C_FIELD(temp_r0, s32 *, 0x5C)) && (M2C_FIELD(temp_r0, s32 *, 0x60) == 1)) {
            func_02019818(0);
        } else if (M2C_FIELD(temp_r0, s32 *, 0x50) == M2C_FIELD(temp_r0, s32 *, 0x5C)) {
            func_02019818(1);
        } else {
            func_02019818(2);
        }
    }
    M2C_FIELD(temp_r0, s32 *, 0x54) = (s32) (M2C_FIELD(temp_r0, s32 *, 0x54) + 1);
    if (M2C_FIELD(temp_r0, s32 *, 0x54) == 8) {
        func_0202c03c(M2C_FIELD(temp_r0, s32 *, 0x4C), 0x1F);
    }
    if (func_02019808() == 3) {
        data_02111bf4                   = &func_02019c34;
        M2C_FIELD(temp_r0, s32 *, 0x10) = 1;
    }
}
