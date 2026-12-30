#include "m2c.h"

M2C_UNK func_01ff9878();
M2C_UNK func_01ff987c();
M2C_UNK func_01ff9880();
M2C_UNK func_01ff98f8();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_020086c8();
M2C_UNK func_0208a47c();
M2C_UNK func_0208de6c();
M2C_UNK func_0209a98c();
M2C_UNK func_0209a9a4();
M2C_UNK func_0209ab6c();
M2C_UNK func_0209ac0c();
M2C_UNK func_020d23c0();
s32 func_020ddab0();
extern M2C_UNK data_020fc0e4;
extern M2C_UNK data_020fc0ec;
extern M2C_UNK data_020fc0f4;
extern M2C_UNK data_020fc0fc;
extern M2C_UNK data_02100cf8;
extern M2C_UNK func_0208de64;
extern M2C_UNK func_0208de68;
void func_0208a2d4(void *arg0, s32 arg1, u16 arg2, s32 arg3) {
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
        func_0208a47c(arg0);
    }
    *((u16 *) (((s8 *) arg0) + 0xA4)) = arg2;
    *((s32 *) (((s8 *) arg0) + 0)) = func_020ddab0(*((u16 *) (((s8 *) arg0) + 0xA4)), 0x18, 8, &func_0208de64, &func_0208de68);
    func_0209a98c(sp68);
    func_0209ab6c(sp68, 0x3FC90FDB);
    func_0209a98c(sp28);
    func_0209ac0c(sp28, 0x3F800000, 0, 0x3F800000);
    func_020d23c0(sp2B8, &data_020fc0ec, arg1);
    func_020d23c0(sp1B8, &data_020fc0f4, arg1);
    func_01ff9878(spA8);
    func_01ff9880(spA8, sp1B8, sp2B8);
    var_r6 = 0;
    if (((s32) (*((u16 *) (((s8 *) arg0) + 0xA4)))) > 0) {
        var_r7 = 0;
        do {
            func_020d23c0(sp8, &data_020fc0fc, *((M2C_UNK *) (((s8 *) (&data_020fc0e4)) + (arg3 * 4))), var_r6 + 1);
            temp_r0   = func_01ff9930(spA8, sp8);
            temp_r10  = func_01ff99ac(spA8, temp_r0);
            temp_r0_2 = (((struct {
                             u8 p[4];
                             s32 v[1];
                         } *) arg0)
                             ->v[var_r6] = func_020086c8(&data_02100cf8, sp2B8, 1, temp_r10, func_01ff99f0(spA8, temp_r0), 0));
            func_0208de6c((*((s32 *) (((s8 *) arg0) + 0))) + var_r7, temp_r0_2);
            var_r6 += 1;
            var_r7 += 0x18;
        } while (var_r6 < ((s32) (*((u16 *) (((s8 *) arg0) + 0xA4)))));
    }
    func_01ff98f8(spA8);
    func_01ff987c(spA8);
    func_0209a9a4(sp28);
    func_0209a9a4(sp68);
}
