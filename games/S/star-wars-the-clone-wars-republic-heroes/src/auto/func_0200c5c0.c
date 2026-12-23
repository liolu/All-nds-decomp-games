/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void **func_0206ab28();                          /* extern */
M2C_UNK func_0206ab7c();                     /* extern */
void **func_02080d9c();                 /* extern */
M2C_UNK func_02080e08();                     /* extern */
void *func_02081b28();                  /* extern */
s32 func_02081b8c();                   /* extern */
M2C_UNK func_020824c4();                    /* extern */
M2C_UNK func_02082528();               /* extern */
M2C_UNK func_020826d0();                    /* extern */
M2C_UNK func_020826f8();           /* extern */
M2C_UNK func_020827d0();                /* extern */
M2C_UNK func_020827f8();                /* extern */
void **func_02082f44();                 /* extern */
void **func_020834f4();                 /* extern */

void func_0200c5c0(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r6;
    void **temp_r0;
    void **temp_r0_3;
    void **temp_r4_2;
    void **var_r0;
    void **var_r0_2;
    void **var_r1;
    void *temp_r0_2;

    func_020824c4(0x05000400, arg2);
    if (M2C_FIELD(arg0, void ***, 0x24) == NULL) {
        func_02082528(0x05000400, 0xF, 0x342A);
        func_02082528(0x05000600, 0, 0x355D);
        func_02082528(0x05000600, 0xF, 0x342A);
        temp_r4 = *M2C_FIELD(arg0, s32 **, 0x1C);
        temp_r6 = func_02081b8c(temp_r4, 0x355E, 4);
        temp_r0 = func_0206ab28(0x38);
        var_r1  = temp_r0;
        if (var_r1 != NULL) {
            var_r1 = func_020834f4(temp_r0, temp_r6);
        }
        temp_r0_2                         = func_02081b28(temp_r4, var_r1);
        M2C_FIELD(temp_r0_2, s32 *, 4)    = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x24) = 0;
        M2C_FIELD(temp_r0_2, s32 *, 0x28) = 0x80;
        var_r0                            = func_0206ab28(0x40);
        if (var_r0 != NULL) {
            var_r0 = func_02082f44(var_r0, 1);
        }
        M2C_FIELD(arg0, void ***, 0x24) = var_r0;
        func_020826d0(M2C_FIELD(arg0, s32 *, 0x14), 3);
        func_020826f8(M2C_FIELD(arg0, s32 *, 0x14), 3, M2C_FIELD(arg0, void ***, 0x24));
        func_020827f8(M2C_FIELD(arg0, void ***, 0x24), 3);
    }
    temp_r4_2 = M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r4_2 != NULL) {
        func_02080e08(temp_r4_2);
        func_0206ab7c(temp_r4_2);
    }
    var_r0_2 = func_0206ab28(0x18);
    if (var_r0_2 != NULL) {
        var_r0_2 = func_02080d9c(var_r0_2, arg1);
    }
    M2C_FIELD(arg0, void ***, 0x2C) = var_r0_2;
    temp_r0_3                       = M2C_FIELD(arg0, void ***, 0x24);
    M2C_FIELD(*temp_r0_3, M2C_UNK(**)(void **, void **), 8)(temp_r0_3, M2C_FIELD(arg0, void ***, 0x2C));
    func_020827d0(M2C_FIELD(arg0, void ***, 0x24), 1);
}
