#include "m2c.h"
extern u8 data_02086a78[];
extern s32 data_02086aa0[][3];
void func_02051fa8(void *, s32, s32);
void func_02004b1c(void) {
    s16 i;
    s16 j;
    func_02051fa8(data_02086a78, 0, 0x10);
    for (i = 0; i < 6; i++) {
        for (j = 0; j < 3; j++) {
            data_02086aa0[i][j] = -1;
        }
    }
}
