/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02002fd8();                    /* extern */
s32 func_02003030();                    /* extern */
M2C_UNK func_0203a900(); /* extern */
M2C_UNK func_0203aac0();  /* extern */
extern void *data_022cace4;

void func_0203a660(s32 arg0, M2C_UNK arg1, s32 arg2, s32 arg3) {
    s32 temp_r10;
    s32 temp_r10_2;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r7;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_3;
    s32 temp_r9_4;

    if (arg3 < 0) {
        func_0203aac0(arg0, arg1, arg2, 1);
        return;
    }
    temp_r7 = M2C_FIELD(data_022cace4, u8 *, 0xA1) * 3;
    if (arg2 >= 0x3E8) {
        temp_r10 = func_02003030(arg2, 0x3E8);
        temp_r9  = func_02002fd8(arg2, 0x3E8);
        func_0203a900(arg0 - 0xC, arg1, temp_r10, temp_r7, arg3, 1);
        temp_r6   = func_02003030(temp_r9, 0x64);
        temp_r6_2 = func_02002fd8(temp_r9, 0x64);
        func_0203a900(arg0, arg1, temp_r6, temp_r7 + 1, arg3 - 4, 1);
        temp_r9_2 = func_02003030(temp_r6_2, 0xA);
        temp_r6_3 = func_02002fd8(temp_r6_2, 0xA);
        func_0203a900(arg0 + 0xC, arg1, temp_r9_2, temp_r7 + 2, arg3 - 8, 1);
        func_0203a900(arg0 + 0x18, arg1, temp_r6_3, temp_r7 + 3, arg3 - 0xC, 1);
        return;
    }
    if (arg2 >= 0x64) {
        temp_r10_2 = func_02003030(arg2, 0x64);
        temp_r9_3  = func_02002fd8(arg2, 0x64);
        func_0203a900(arg0, arg1, temp_r10_2, temp_r7, arg3, 1);
        temp_r6_4 = func_02003030(temp_r9_3, 0xA);
        temp_r6_5 = func_02002fd8(temp_r9_3, 0xA);
        func_0203a900(arg0 + 0xC, arg1, temp_r6_4, temp_r7 + 1, arg3 - 4, 1);
        func_0203a900(arg0 + 0x18, arg1, temp_r6_5, temp_r7 + 2, arg3 - 8, 1);
        return;
    }
    if (arg2 >= 0xA) {
        temp_r9_4 = func_02003030(arg2, 0xA);
        temp_r6_6 = func_02002fd8(arg2, 0xA);
        func_0203a900(arg0 + 0xC, arg1, temp_r9_4, temp_r7, arg3, 1);
        func_0203a900(arg0 + 0x18, arg1, temp_r6_6, temp_r7 + 1, arg3 - 4, 1);
        return;
    }
    func_0203a900(arg0 + 0x18, arg1, arg2, temp_r7, arg3, 1);
}
