/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02039f48();                 /* extern */
M2C_UNK func_0203d430();                            /* extern */
s32 func_0204588c();               /* extern */
s32 func_02045fec();                        /* extern */
s32 func_0206ab28();                             /* extern */
s32 func_0206c72c();                          /* extern */
s32 func_0206c908();                        /* extern */
M2C_UNK func_0206f344();                    /* extern */

void func_0203d8a8(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x24);
    switch (temp_r1) {                              /* irregular */
        case 0:
            func_0203d430();
            M2C_FIELD(arg0, s32 *, 0x24) = 1;
            return;
        case 1:
            if (func_0206c908(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 4), 1) != 0) {
                if ((M2C_FIELD(arg0, s32 *, 0x1C) != -1) && (func_0206c72c(M2C_FIELD(arg0, void **, 0x14)) != 0)) {
                    temp_r0 = func_0206ab28(0x1C);
                    var_r1  = temp_r0;
                    if (var_r1 != 0) {
                        var_r1 = func_0204588c(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xB4),
                                               M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, u8 *, 0x20));
                    }
                } else {
                    temp_r0_2 = func_0206ab28(0x14);
                    var_r1    = temp_r0_2;
                    if (var_r1 != 0) {
                        var_r1 = func_02045fec(temp_r0_2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xB4));
                    }
                }
                func_0206f344(M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), s32 *, 0xB4), var_r1);
                M2C_FIELD(arg0, s32 *, 0x24) = 2;
                return;
            }
            return;
        case 2:
            func_02039f48(arg0, 0);
            break;
    }
}
