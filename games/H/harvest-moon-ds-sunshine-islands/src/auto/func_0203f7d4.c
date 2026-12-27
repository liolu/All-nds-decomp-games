#include "m2c.h"

s32 func_02031b18();                        /* extern */
s32 func_02031f7c();                        /* extern */
s32 func_02032080();                        /* extern */
M2C_UNK func_02033cf4();                         /* extern */
M2C_UNK func_0203e83c();                /* extern */
M2C_UNK func_0203e890();                /* extern */
M2C_UNK func_0203e8c4();                /* extern */
s32 func_0203f1f0();                        /* extern */
s32 func_02045044();                    /* extern */
s32 func_020450ac();                    /* extern */
s32 func_0204514c();                    /* extern */
extern M2C_UNK data_020b2ac0;
extern M2C_UNK data_020b2b38;
extern M2C_UNK data_020b2bb0;
extern s32 data_020f57c0;
extern s32 data_020f57c8;

void func_0203f7d4(M2C_UNK arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = data_020f57c0;
    temp_r0 = func_02031b18(temp_r4, arg2);
    switch (temp_r0) {                              /* irregular */
        case 0:
            if (func_02045044(arg1, arg2) == 0) {
                return;
            }
            if ((func_0203f1f0(data_020f57c8, arg2) != 0) &&
                (*((M2C_UNK *) ((s8 *) &data_020b2ac0 + ((arg2 - 0xE) * 4))) != -1)) {
                func_02033cf4(temp_r4);
                return;
            }
            func_0203e83c(arg0, arg2);
            return;
        case 1:
            if (func_0203f1f0(data_020f57c8, arg2) != 0) {
                if (func_02031f7c(temp_r4, arg2) != 0) {
                    return;
                }
                if (func_02032080(temp_r4, arg2) != 0) {
                    return;
                }
                goto block_15;
            }
        block_15:
            if (func_020450ac(arg1, arg2) == 0) {
                return;
            }
            if ((func_0203f1f0(data_020f57c8, arg2) != 0) &&
                (*((M2C_UNK *) ((s8 *) &data_020b2b38 + ((arg2 - 0xE) * 4))) != -1)) {
                func_02033cf4(temp_r4);
                return;
            }
            func_0203e890(arg0, arg2);
            return;
        case 2:
            if (func_0204514c(arg1, arg2) == 0) {
                return;
            }
            if ((func_0203f1f0(data_020f57c8, arg2) != 0) &&
                (*((M2C_UNK *) ((s8 *) &data_020b2bb0 + ((arg2 - 0xE) * 4))) != -1)) {
                func_02033cf4(temp_r4);
                return;
            }
            func_0203e8c4(arg0, arg2);
            return;
    }
}
