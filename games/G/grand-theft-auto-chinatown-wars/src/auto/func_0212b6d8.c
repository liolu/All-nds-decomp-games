/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0212c8f4();
void func_0212c924();
s32 func_02136e14();
void func_0212c9a4();
s32 func_0212cfb4();
void func_0212cfec();
void func_0212d06c();
void func_0212d11c();
void func_0212b528();
s32 func_0212b6d8(void *arg0, void *arg1) {
    M2C_UNK sp0;
    s32 sp4[12];
    s32 var_r4;
    u16 temp_r0;
    s32 new_var;
    var_r4  = ((*((u8 *) (((s8 *) arg1) + 3))) << 8) + (*((u8 *) (((s8 *) arg1) + 4)));
    sp0     = arg1 + 5;
    temp_r0 = *((u16 *) (((s8 *) arg0) + 0x32));
    switch (temp_r0) {
        case 4:
            func_0212c8f4((s32) (arg0 + 0x3FC));
            func_0212c924((s32) (arg0 + 0x3FC), *((s32 *) (((s8 *) arg0) + 0xBC)), 0x10);
            func_02136e14((s32) sp4, 0x36, 0x30);
            func_0212c924((s32) (arg0 + 0x3FC), (s32) sp4, 0x30);
            func_0212c924((s32) (arg0 + 0x3FC), (s32) (arg0 + 0x1CC), 8);
            func_0212c924((s32) (arg0 + 0x3FC), (s32) arg1, 1);
            func_0212c924((s32) (arg0 + 0x3FC), (s32) (arg1 + 3), var_r4 + 2);
            func_0212c9a4((s32) (arg0 + 0x3FC), (s32) (sp0 + var_r4));
            func_0212c8f4((s32) (arg0 + 0x3FC));
            func_0212c924((s32) (arg0 + 0x3FC), *((s32 *) (((s8 *) arg0) + 0xBC)), 0x10);
            func_02136e14((s32) sp4, 0x5C, 0x30);
            func_0212c924((s32) (arg0 + 0x3FC), (s32) sp4, 0x30);
            func_0212c924((s32) (arg0 + 0x3FC), (s32) (sp0 + var_r4), 0x10);
            func_0212c9a4((s32) (arg0 + 0x3FC), (s32) (sp0 + var_r4));
            var_r4 += 0x10;
            break;

        case 5:
            func_0212cfb4((s32) (arg0 + 0x348));
            func_0212cfec((s32) (arg0 + 0x348), *((s32 *) (((s8 *) arg0) + 0xBC)), 0x14);
            func_02136e14((s32) sp4, 0x36, 0x28);
            func_0212cfec((s32) (arg0 + 0x348), (s32) sp4, 0x28);
            func_0212cfec((s32) (arg0 + 0x348), (s32) (arg0 + 0x1CC), 8);
            func_0212cfec((s32) (arg0 + 0x348), (s32) arg1, 1);
            func_0212cfec((s32) (arg0 + 0x348), (s32) (arg1 + 3), var_r4 + 2);
            func_0212d06c((s32) (arg0 + 0x348), (s32) (sp0 + var_r4));
            func_0212cfb4((s32) (arg0 + 0x348));
            func_0212cfec((s32) (arg0 + 0x348), *((s32 *) (((s8 *) arg0) + 0xBC)), 0x14);
            func_02136e14((s32) sp4, 0x5C, 0x28);
            func_0212cfec((s32) (arg0 + 0x348), (s32) sp4, 0x28);
            func_0212cfec((s32) (arg0 + 0x348), (s32) (sp0 + var_r4), 0x14);
            func_0212d06c((s32) (arg0 + 0x348), (s32) (sp0 + var_r4));
            var_r4 += 0x14;
            break;
    }

    new_var                       = var_r4;
    *((u8 *) (((s8 *) arg1) + 3)) = (u8) (var_r4 >> 8);
    *((u8 *) (((s8 *) arg1) + 4)) = (u8) new_var;
    func_0212d11c((s32) (arg0 + 0xC8), (s32) (arg1 + ((unsigned long long) 5)), new_var);
    func_0212b528((s32) (arg0 + 0x1D4));
    return new_var + 5;
}
