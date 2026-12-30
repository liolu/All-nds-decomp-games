#include "m2c.h"

void func_02086d80();
void func_02083b10();
s32 func_0208421c();
extern M2C_UNK data_020f92a8;

s32 func_02086810(s32 arg0) {
    s16 temp_r0;

    func_02086d80(arg0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x542);
    switch (temp_r0) {                              /* irregular */
        default:
            return (s32) temp_r0;
        case 0:
            func_02083b10(arg0, 1, 3, M2C_FIELD(&data_020f92a8, s32 *, 0x0), 0, arg0 + 0x59C, 0);
            func_0208421c(arg0, 1, 3, -1, -1);
            func_02083b10(arg0, 1, 4, M2C_FIELD(&data_020f92a8, s32 *, 0x4), 0, arg0 + 0x59C, 0);
            return func_0208421c(arg0, 1, 4, -1, -1);
        case 1:
            func_02083b10(arg0, 1, 3, M2C_FIELD(&data_020f92a8, s32 *, 0x0), 0, arg0 + 0x59C, 0);
            func_0208421c(arg0, 1, 3, -1, -1);
            func_02083b10(arg0, 1, 4, M2C_FIELD(&data_020f92a8, s32 *, 0x4), 0, arg0 + 0x59C, 0);
            return func_0208421c(arg0, 1, 4, -1, -1);
        case 2:
            func_02083b10(arg0, 1, 3, M2C_FIELD(&data_020f92a8, s32 *, 0x8), 0, arg0 + 0x59C, 0);
            return func_0208421c(arg0, 1, 3, -1, -1);
    }
}
