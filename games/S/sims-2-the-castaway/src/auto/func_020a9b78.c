#include "m2c.h"

s32 func_02090c6c();                                /* extern */
M2C_UNK func_02090d20(s32, M2C_UNK);                /* extern */
M2C_UNK func_02090d3c(s32, s32, s32);               /* extern */
M2C_UNK func_02090db8(s32, s32);                    /* extern */
M2C_UNK func_02090e18(s32, u16);                    /* extern */
M2C_UNK func_02090e24(s32, u16);                    /* extern */
M2C_UNK func_02092760(s32, M2C_UNK *);              /* extern */
M2C_UNK func_020927a8(s32, s32, s32);               /* extern */
M2C_UNK func_02098b80(M2C_UNK *, s32, s32, s32, s32); /* extern */
s32 func_020997e0(s32);                             /* extern */
s32 func_020a9834(s32);                             /* extern */
s32 func_020a9874(s32);                             /* extern */
s32 func_020a9960();                                /* extern */
s32 func_020a9fd4(void *, M2C_UNK);                 /* extern */
void *func_020a9fe0(void *, M2C_UNK, s32);          /* extern */
s32 func_020aa368(void *, s32);                     /* extern */

void func_020a9b78(void *arg0, void *arg1) {
    u8 sp4[16];
    M2C_UNK var_r1;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r7;
    s32 var_r0;

    if (func_020a9960() != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
        if (temp_r4 != -1) {
            if (temp_r4 >= func_020a9fd4(arg1, 0)) {
                return;
            }
            temp_r5 = M2C_FIELD(func_020a9fe0(arg1, 0, temp_r4), s32 *, 0x14);
            if (temp_r5 == 0) {
                return;
            }
            temp_r4_2 = func_020aa368(arg1, M2C_FIELD(arg0, s32 *, 0x24));
            var_r0    = func_020997e0(0x63C);
            if (var_r0 != 0) {
                var_r0 = func_02090c6c();
            }
            M2C_FIELD(arg0, s32 *, 0x38) = var_r0;
            func_02098b80(sp4, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x30),
                          M2C_FIELD(arg0, s32 *, 0x34));
            if (M2C_FIELD(arg1, s32 *, 0x74) & 2) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            func_02090d20(M2C_FIELD(arg0, s32 *, 0x38), var_r1);
            func_02092760(M2C_FIELD(arg0, s32 *, 0x38), sp4);
            temp_r7 = func_020a9834(M2C_FIELD(arg0, s32 *, 0x18));
            func_020927a8(M2C_FIELD(arg0, s32 *, 0x38), temp_r7, func_020a9874(M2C_FIELD(arg0, s32 *, 0x1C)));
            func_02090db8(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x14));
            func_02090e24(M2C_FIELD(arg0, s32 *, 0x38), (u16) M2C_FIELD(arg0, s32 *, 0x28));
            func_02090e18(M2C_FIELD(arg0, s32 *, 0x38), (u16) M2C_FIELD(arg0, s32 *, 0x2C));
            func_02090d3c(M2C_FIELD(arg0, s32 *, 0x38), temp_r5, temp_r4_2);
            M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & 0xFFFFF803);
        }
    }
}
