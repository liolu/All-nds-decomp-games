#include "m2c.h"

void func_02086060();
void func_02082df0();
s32 func_020834fc();
extern M2C_UNK data_020f9390;

s32 func_02085af0(s32 arg0) {
    s16 temp_r0;

    func_02086060(arg0);
    temp_r0 = M2C_FIELD(arg0, s16 *, 0x542);
    switch (temp_r0) {                              /* irregular */
        default:
            return (s32) temp_r0;
        case 0:
            func_02082df0(arg0, 1, 3, M2C_FIELD(&data_020f9390, s32 *, 0x10), 0, arg0 + 0x59C, 0);
            func_020834fc(arg0, 1, 3, -1, -1);
            func_02082df0(arg0, 1, 4, M2C_FIELD(&data_020f9390, s32 *, 0x14), 0, arg0 + 0x59C, 0);
            return func_020834fc(arg0, 1, 4, -1, -1);
        case 1:
            func_02082df0(arg0, 1, 3, M2C_FIELD(&data_020f9390, s32 *, 0x10), 0, arg0 + 0x59C, 0);
            func_020834fc(arg0, 1, 3, -1, -1);
            func_02082df0(arg0, 1, 4, M2C_FIELD(&data_020f9390, s32 *, 0x14), 0, arg0 + 0x59C, 0);
            return func_020834fc(arg0, 1, 4, -1, -1);
        case 2:
            func_02082df0(arg0, 1, 3, M2C_FIELD(&data_020f9390, s32 *, 0x18), 0, arg0 + 0x59C, 0);
            return func_020834fc(arg0, 1, 3, -1, -1);
    }
}
