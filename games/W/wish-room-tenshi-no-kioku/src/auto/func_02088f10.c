#include "m2c.h"

M2C_UNK func_01ff9878();
M2C_UNK func_01ff987c();
M2C_UNK func_01ff9880();
M2C_UNK func_01ff98f8();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_0200861c();
M2C_UNK func_020890b8();
M2C_UNK func_0208c724();
M2C_UNK func_02098e50();
M2C_UNK func_02098e68();
M2C_UNK func_02099030();
M2C_UNK func_020990d0();
M2C_UNK func_020d0504();
s32 func_020dbbf4();
extern M2C_UNK data_020f9f90;
extern M2C_UNK data_020f9f98;
extern M2C_UNK data_020f9fa0;
extern M2C_UNK data_020f9fa8;
extern M2C_UNK data_020fdd2c;
extern M2C_UNK func_0208c71c;
extern M2C_UNK func_0208c720;
void func_02088f10(void *arg0, s32 arg1, u16 arg2, s32 arg3) {
    s32 sp2B8[64];
    s32 sp1B8[64];
    s32 spA8[68];
    s32 sp68[16];
    s32 sp28[16];
    s32 sp8[8];
    s32 var_r6;
    s32 var_r7;
    s32 temp_r0;
    s32 temp_r10;
    s32 temp_r0_2;
    if ((*((s32 *) (((s8 *) arg0) + 0))) != 0) {
        func_020890b8(arg0);
    }
    *((u16 *) (((s8 *) arg0) + 0xA4)) = arg2;
    *((s32 *) (((s8 *) arg0) + 0)) = func_020dbbf4(*((u16 *) (((s8 *) arg0) + 0xA4)), 0x18, 8, &func_0208c71c, &func_0208c720);
    func_02098e50(sp68);
    func_02099030(sp68, 0x3FC90FDB);
    func_02098e50(sp28);
    func_020990d0(sp28, 0x3F800000, 0, 0x3F800000);
    func_020d0504(sp2B8, &data_020f9f98, arg1);
    func_020d0504(sp1B8, &data_020f9fa0, arg1);
    func_01ff9878(spA8);
    func_01ff9880(spA8, sp1B8, sp2B8);
    var_r6 = 0;
    if (((s32) (*((u16 *) (((s8 *) arg0) + 0xA4)))) > 0) {
        var_r7 = 0;
        do {
            func_020d0504(sp8, &data_020f9fa8, *((M2C_UNK *) (((s8 *) (&data_020f9f90)) + (arg3 * 4))), var_r6 + 1);
            temp_r0   = func_01ff9930(spA8, sp8);
            temp_r10  = func_01ff99ac(spA8, temp_r0);
            temp_r0_2 = (((struct {
                             u8 p[4];
                             s32 v[1];
                         } *) arg0)
                             ->v[var_r6] = func_0200861c(&data_020fdd2c, sp2B8, 1, temp_r10, func_01ff99f0(spA8, temp_r0), 0));
            func_0208c724((*((s32 *) (((s8 *) arg0) + 0))) + var_r7, temp_r0_2);
            var_r6 += 1;
            var_r7 += 0x18;
        } while (var_r6 < ((s32) (*((u16 *) (((s8 *) arg0) + 0xA4)))));
    }
    func_01ff98f8(spA8);
    func_01ff987c(spA8);
    func_02098e68(sp28);
    func_02098e68(sp68);
}
