/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
s32 func_01ffd0b8();             /* extern */
s32 func_02022300();                          /* extern */
s32 func_020224fc();                          /* extern */
s32 func_02025f7c();             /* extern */
s32 func_02056e98();           /* extern */
void *func_020775a8();                      /* extern */
extern s32 data_027e00d0;

void func_02056838(void *arg0) {
    s32 temp_r1;
    s32 temp_r6;
    s32 var_r0;
    void *var_r4;

    if (M2C_FIELD(arg0, u8 *, 0x244) != 0) {
        M2C_FIELD(arg0, s32 *, 0x200) = 0;
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x200) = func_02056e98(arg0, 0x4A, 0, 1);
    if (M2C_FIELD(arg0, s32 *, 0x200) == 0) {
        M2C_FIELD(arg0, s32 *, 0x200) = func_02056e98(arg0, 0x40, 0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x200) == 0) {
        var_r4 = func_020775a8(data_027e00d0, 0);
        if (var_r4 != NULL) {
        loop_7:
            if ((func_02022300(var_r4) != 0) &&
                ((temp_r1 = M2C_FIELD(var_r4, s32 *, 0x130), (temp_r1 < 0x81)) || (temp_r1 > 0x91)) &&
                ((temp_r1 < 2) || (temp_r1 > 0xF)) && ((temp_r1 < 0x115) || (temp_r1 > 0x15E)) && (var_r4 != arg0)) {
                temp_r6 = func_020224fc(arg0);
                if (func_01ffd0b8(var_r4 + 0x2C, arg0 + 0x2C, temp_r6 + func_020224fc(var_r4)) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x200) = 2;
                    return;
                }
            }
            var_r4 = func_01ffbd18(data_027e00d0, 0);
            if (var_r4 == NULL) {
                goto block_18;
            }
            goto loop_7;
        }
    }
block_18:
    if (M2C_FIELD(arg0, s32 *, 0x200) == 0) {
        if (!(4 & M2C_FIELD(arg0, u8 *, 0x50))) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        if (var_r0 == 0) {
            M2C_FIELD(arg0, s32 *, 0x200) = 6;
            return;
        }
        if (func_02025f7c(arg0 + 0x7C, arg0 + 0x2C, 0) == 0) {
            M2C_FIELD(arg0, s32 *, 0x200) = 5;
        }
    }
}
