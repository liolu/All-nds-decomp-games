/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
void func_0204a350(...);
M2C_UNK func_01ffd504(...);
M2C_UNK func_0209fbf0(...);
extern M2C_UNK data_027e009c;

void func_0204a574(s32 arg0, s32 arg1) {
    s32 temp_r8;
    s32 temp_r7;
    s32 temp_r6;
    s32 temp_r5;
    s32 temp_r4;

    temp_r8 = (s32) (M2C_FIELD(arg0, s32 *, 0x30));
    temp_r7 = (s32) (M2C_FIELD(arg0, s32 *, 0x34));
    temp_r6 = (s32) (M2C_FIELD(arg0, s32 *, 0x38));
    func_0209fbf0(1);
    temp_r5                      = (s32) (M2C_FIELD(&data_027e009c, s32 *, 0x14));
    temp_r4                      = (s32) (M2C_FIELD(&data_027e009c, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r5);
    M2C_FIELD(arg0, s16 *, 0x3C) = (s16) ((s16) temp_r5);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r4);
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) ((s16) temp_r4);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0);
    M2C_FIELD(arg0, s16 *, 0x3E) = (s16) (0);
    func_01ffd504((s16) arg1);
    func_0204a350(arg0);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((s32) ((temp_r8 + M2C_FIELD(arg0, s32 *, 0x30)) - temp_r5));
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (temp_r7);
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) ((s32) ((temp_r6 + M2C_FIELD(arg0, s32 *, 0x38)) - temp_r4));
}
}
