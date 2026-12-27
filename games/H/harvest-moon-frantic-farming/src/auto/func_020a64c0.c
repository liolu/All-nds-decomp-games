/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void *func_02010d28();                       /* extern */
M2C_UNK func_02033f78();          /* extern */
M2C_UNK func_02034438();           /* extern */
s32 func_02035be0();                    /* extern */
s32 func_02039030();                          /* extern */
M2C_UNK func_02039068();                            /* extern */
extern s32 data_020e2a9c;

void func_020a64c0(void *arg0, s8 arg1, s8 arg2, void *arg3, void *arg4, s32 arg5, s32 arg6) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r6;
    s32 var_r7;
    void *temp_r0_4;
    void *temp_r0_5;
    void *var_r8;

    func_02039068();
    M2C_FIELD(arg0, s8 *, 0x5E)  = arg1;
    M2C_FIELD(arg0, s8 *, 0x5F)  = arg2;
    M2C_FIELD(arg0, s32 *, 0x6C) = (s32) M2C_FIELD(arg3, s32 *, 0);
    var_r8                       = arg0 + 0x6C;
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg3, s32 *, 4);
    var_r6                       = 0;
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) M2C_FIELD(arg3, s32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x78)  = (s8) M2C_FIELD(arg3, s8 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(arg4, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) M2C_FIELD(arg4, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x84) = (s32) M2C_FIELD(arg4, s32 *, 8);
    M2C_FIELD(arg0, s8 *, 0x88)  = (s8) M2C_FIELD(arg4, s8 *, 0xC);
    do {
        temp_r0 = M2C_FIELD(var_r8, s32 *, 0);
        var_r7  = 0;
        switch (temp_r0) {                          /* irregular */
            case 0:
                temp_r0_2 = func_02035be0(func_02039030(arg0), (u8) arg5, arg6 + var_r6);
                var_r7    = temp_r0_2;
                func_02033f78(temp_r0_2, (s16) M2C_FIELD(var_r8, s32 *, 8), 0xFFFF, 0xFFFF);
                break;
            case 4:
                temp_r0_3 = func_02035be0(func_02039030(arg0), (u8) arg5, (arg6 + 1) - var_r6);
                var_r7    = temp_r0_3;
                func_02034438(temp_r0_3, M2C_FIELD(var_r8, s32 *, 4), M2C_FIELD(var_r8, s32 *, 8),
                              M2C_FIELD(var_r8, s8 *, 0xC));
                break;
        }
        temp_r0_4 = arg0 + (var_r6 * 4);
        var_r6 += 1;
        M2C_FIELD(temp_r0_4, s32 *, 0x64) = var_r7;
        var_r8 += 0x10;
    } while (var_r6 < 2);
    data_020e2a9c = 0x05000000;
    temp_r0_5     = func_02010d28(0x3C);
    if (temp_r0_5 != NULL) {
        M2C_FIELD(temp_r0_5, s8 *, 0x21)  = 1;
        M2C_FIELD(temp_r0_5, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x28) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x2C) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x30) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x34) = 0;
        M2C_FIELD(temp_r0_5, s32 *, 0x38) = 0;
    }
    M2C_FIELD(arg0, void **, 0x8C) = temp_r0_5;
}
