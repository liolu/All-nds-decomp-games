/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov092_02222fec();
void func_ov092_02222fcc();
s32 func_ov092_02222ff4();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020b400c();
void func_020ac968();
void func_020a2660();
void func_020abc14();
void func_020b44f8();
void func_02016c68();
s32 func_ov092_02222ffc();
void func_020aca90();
s32 func_020ad9e8();
void func_020ad988();
void func_ov092_02223004();
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec67c;
void func_ov092_02222e8c(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    int new_var2;
    s32 sp4;
    s32 temp_r4;
    int new_var;
    s32 var_r5;
    s32 var_r5_2;
    s32 temp_r4_2;
    s32 var_r5_3;
    sp4 = arg0;
    if ((*((u8 *) (((s8 *) arg0) + 0x2ED))) != 0) {
        return;
    }
    *((s8 *) (((s8 *) sp4) + 0x2ED)) = 1;
    var_r5                           = 0;
    new_var                          = 0;
    do {
        func_ov092_02222fcc(func_ov092_02222fec(sp4 + 0x6C, var_r5));
        var_r5 += 1;
    } while (var_r5 < 0xA);
    var_r5_2 = new_var;
    temp_r4  = sp4;
    temp_r4  = temp_r4 + 0x1C;
    new_var2 = 0x100000;
    do {
        if (func_020a74d8(func_ov092_02222ff4(temp_r4, var_r5_2)) != 0) {
            if (func_020a6f30(func_ov092_02222ff4(temp_r4, var_r5_2)) != new_var) {
                func_020b400c(sp18, &data_021ec67c);
                func_020ac968(func_ov092_02222ff4(temp_r4, var_r5_2), sp18, new_var2);
                func_020a2660(sp18);
                func_020abc14(sp10, func_ov092_02222ff4(temp_r4, var_r5_2));
                func_020b44f8(&data_021ebfe8, sp10, 1, 0x46, 0x320);
                func_02016c68(sp10);
            }
            {
                s32 *obj = (s32 *) func_ov092_02222ff4(temp_r4, var_r5_2);
                (*(*((M2C_UNK(***)()) obj)))(obj);
            }
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 4);
    var_r5_3  = 0;
    temp_r4_2 = sp4;
    temp_r4_2 = temp_r4_2 + 0x3C;
    do {
        if (func_020a74d8(func_ov092_02222ffc(temp_r4_2, var_r5_3)) != 0) {
            if (func_020a6f30(func_ov092_02222ffc(temp_r4_2, var_r5_3)) != new_var) {
                func_020b400c(sp8, &data_021ec67c);
                func_020aca90(func_ov092_02222ffc(temp_r4_2, var_r5_3), sp8, 0x100000);
                func_020a2660(sp8);
            }
            {
                s32 *obj = (s32 *) func_ov092_02222ffc(temp_r4_2, var_r5_3);
                (*(*((M2C_UNK(***)()) obj)))(obj);
            }
        }
        var_r5_3 = var_r5_3 + 1;
    } while (var_r5_3 < 2);
    if (func_020ad9e8(&data_021ec67c) < 1) {
        func_020ad988(&data_021ec67c, 1, 0, 1, 1);
    }
    func_ov092_02223004(sp4);
}
