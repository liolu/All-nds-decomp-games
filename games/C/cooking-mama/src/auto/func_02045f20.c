/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
s32 func_0206e770();
s32 func_0206e764();
s32 func_0202ac30();
void func_0203773c();
void func_0206d8e0();
s32 func_0206d7c8();
void func_0206d788();
void func_02045a80();
void func_02045844();
M2C_UNK func_0202c03c();
M2C_UNK func_0202ec14();
extern s32 data_020b8bec[];
extern s32 data_0210ef28;
extern M2C_UNK data_0210ef60;
extern M2C_UNK data_0210f03c;
extern M2C_UNK func_02045644;
void func_02045f20(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s8 *new_var;
    s32 temp_r0_3;
    s32 temp_r2;
    s32 temp_r9;
    s32 var_r0;
    s32 var_r4;
    temp_r9 = func_0202f368();
    func_0206e770();
    func_0206e764();
    if (func_0202ac30(*((s32 *) (((s8 *) (&data_0210ef60)) + 0x6C)), 0) != 0) {
        func_0202ec14(1);
        func_0202c03c(*((s32 *) (((s8 *) (&data_0210ef60)) + 0x6C)), 0x16);
        if ((*((s32 *) (((s8 *) temp_r9) + 0x24))) & 1) {
            var_r0 = 0;
        } else {
            var_r0 = 2;
        }
        func_0203773c(var_r0);
        *((M2C_UNK **) (((s8 *) temp_r9) + 0)) = &func_02045644;
        return;
    }
    temp_r0 = *((s32 *) (((s8 *) temp_r9) + 0x28));
    new_var = (s8 *) temp_r9;
    if (temp_r0 > 0) {
        *((s32 *) (new_var + 0x28)) -= 1;
    }
    temp_r0_2 = *((s32 *) (new_var + 0x2C));
    if (temp_r0_2 > 0) {
        *((s32 *) (new_var + 0x2C)) -= 1;
    }
    if ((*((s32 *) (((s8 *) temp_r9) + 0x2C))) == 1) {
        if ((*((s32 *) (((s8 *) temp_r9) + 0x24))) & 0x20) {
            func_0206d8e0(8, &data_0210f03c, 0x10, 0x10, 0x18);
        } else {
            func_0206d8e0(8, &data_0210f03c, 0x10, 0x10, 0xA);
        }
    }
    if (((temp_r0_3 = func_0206d7c8()) == 8) && ((*((s32 *) (new_var + 0x2C))) == 0)) {
        temp_r2 = *((s32 *) (new_var + 0x24));
        if (!(temp_r2 & 0x20)) {
            if ((((s32) ((*((s16 *) (((s8 *) temp_r9) + 0x32))) + (*((s16 *) (new_var + 0x30))))) <= 0) && (!(temp_r2 & 1))) {
                func_0202ec14(4);
            } else {
                func_0206d788(8);
                *((s32 *) (((s8 *) temp_r9) + 0x2C)) = 0x24;
                *((s32 *) (new_var + 0x28))          = 0x23;
                func_0202ec14(0x15, 35);
                *((s16 *) (((s8 *) (*((void **) (((s8 *) (&data_0210ef60)) + 0x70)))) + 8)) = 0x60;
                *((s32 *) (((s8 *) temp_r9) + 0x24)) = (s32) ((*((s32 *) (((s8 *) temp_r9) + 0x24))) | 0x20);
                if (!((*((s32 *) (new_var + 0x24))) & 1)) {
                    func_0206d788(7, 96);
                }
                if (!((*((s32 *) (((s8 *) temp_r9) + 0x24))) & 2)) {
                    for (var_r4 = 0; var_r4 < 6; var_r4 += 1) {
                        func_0206d788(var_r4);
                    }
                }
                if ((((s32) (*((s16 *) (new_var + 0x32)))) < 5) && (data_020b8bec[data_0210ef28] == 1)) {
                    func_0206d788(6, data_020b8bec);
                }
            }
        } else if ((*((s32 *) (((s8 *) temp_r9) + 0x28))) == 0) {
            func_0206d788(8);
            *((s16 *) (((s8 *) (*((void **) (((s8 *) (&data_0210ef60)) + 0x70)))) + 8)) = 0x83;
            func_0202ec14(0x15);
            *((s32 *) (new_var + 0x2C))          = 0x24;
            *((s32 *) (((s8 *) temp_r9) + 0x24)) = (s32) ((*((s32 *) (((s8 *) temp_r9) + 0x24))) & 0xFFDF);
            if (!((*((s32 *) (((s8 *) temp_r9) + 0x24))) & 2)) {
                for (var_r4 = 0; var_r4 < 6; var_r4 += 1) {
                    func_0206d8e0(var_r4, &data_0210f03c, 0xF0 - ((var_r4 / 6) << 5), 0xB0 - ((var_r4 % 6) << 5), var_r4 + 3);
                }
            }
            if (!((*((s32 *) (((s8 *) temp_r9) + 0x24))) & 1)) {
                func_0206d8e0(7, &data_0210f03c, 0xD0, 0x10, 0);
            }
            if ((((s32) (*((s16 *) (new_var + 0x32)))) < 5) && (data_020b8bec[data_0210ef28] == 1)) {
                func_0206d8e0(6, &data_0210f03c, 0xD0, 0x30, 9);
            }
        }
    }
    if (!((*((s32 *) (new_var + 0x24))) & 0x20)) {
        func_02045a80(temp_r0_3);
        return;
    }
    func_02045844();
}
