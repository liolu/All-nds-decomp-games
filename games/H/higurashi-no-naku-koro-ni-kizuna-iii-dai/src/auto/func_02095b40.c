#include "m2c.h"

void func_02010a60();
s32 func_02095560();
void func_02034f98();
void func_02005dd4();
M2C_UNK func_02034e44();               /* extern */
M2C_UNK func_020bd614();                         /* extern */
s32 func_020bd634();                             /* extern */
extern M2C_UNK data_020f2fd8;
extern M2C_UNK data_020f2fe8;
extern M2C_UNK data_022bafa8;

s32 func_02095b40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 sp100[64];
    s32 sp0[64];

    func_02010a60(sp100, &data_020f2fd8, arg0, arg3);
    temp_r0 = func_02095560(sp100);
    if (temp_r0 == 0) {
        return 0;
    }
    if (M2C_FIELD(&data_022bafa8, s32 *, 0x1C) != 0) {
        func_02034f98(M2C_FIELD(&data_022bafa8, s32 *, 0x24), M2C_FIELD(&data_022bafa8, s32 *, 0x1C));
        func_020bd614(M2C_FIELD(&data_022bafa8, s32 *, 0x1C));
        M2C_FIELD(&data_022bafa8, s32 *, 0x1C) = 0;
    }
    func_02010a60(sp0, &data_020f2fe8, temp_r0, func_020bd634(temp_r0));
    func_02034e44(M2C_FIELD(&data_022bafa8, s32 *, 0x24), temp_r0, func_020bd634(temp_r0));
    M2C_FIELD(&data_022bafa8, s32 *, 0x1C) = temp_r0;
    func_02005dd4();
    return 1;
}
