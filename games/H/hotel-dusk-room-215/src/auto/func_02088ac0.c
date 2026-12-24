#include "m2c.h"

M2C_UNK func_01ff9878();
M2C_UNK func_01ff987c();
M2C_UNK func_01ff9880();
M2C_UNK func_01ff98f8();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
s32 func_02008634();
M2C_UNK func_02088c68();
M2C_UNK func_0208c658();
M2C_UNK func_02098e48();
M2C_UNK func_02098e60();
M2C_UNK func_02099028();
M2C_UNK func_020990c8();
M2C_UNK func_020d0218();
s32 func_020db908();
extern M2C_UNK data_020f979c;
extern M2C_UNK data_020f97a4;
extern M2C_UNK data_020f97ac;
extern M2C_UNK data_020f97b4;
extern M2C_UNK data_020fd818;
extern M2C_UNK func_0208c650;
extern M2C_UNK func_0208c654;
void func_02088ac0(void *arg0, s32 arg1, u16 arg2, s32 arg3) {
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
        func_02088c68(arg0);
    }
    *((u16 *) (((s8 *) arg0) + 0xA4)) = arg2;
    *((s32 *) (((s8 *) arg0) + 0)) = func_020db908(*((u16 *) (((s8 *) arg0) + 0xA4)), 0x18, 8, &func_0208c650, &func_0208c654);
    func_02098e48(sp68);
    func_02099028(sp68, 0x3FC90FDB);
    func_02098e48(sp28);
    func_020990c8(sp28, 0x3F800000, 0, 0x3F800000);
    func_020d0218(sp2B8, &data_020f97a4, arg1);
    func_020d0218(sp1B8, &data_020f97ac, arg1);
    func_01ff9878(spA8);
    func_01ff9880(spA8, sp1B8, sp2B8);
    var_r6 = 0;
    if (((s32) (*((u16 *) (((s8 *) arg0) + 0xA4)))) > 0) {
        var_r7 = 0;
        do {
            func_020d0218(sp8, &data_020f97b4, *((M2C_UNK *) (((s8 *) (&data_020f979c)) + (arg3 * 4))), var_r6 + 1);
            temp_r0   = func_01ff9930(spA8, sp8);
            temp_r10  = func_01ff99ac(spA8, temp_r0);
            temp_r0_2 = (((struct {
                             u8 p[4];
                             s32 v[1];
                         } *) arg0)
                             ->v[var_r6] = func_02008634(&data_020fd818, sp2B8, 1, temp_r10, func_01ff99f0(spA8, temp_r0), 0));
            func_0208c658((*((s32 *) (((s8 *) arg0) + 0))) + var_r7, temp_r0_2);
            var_r6 += 1;
            var_r7 += 0x18;
        } while (var_r6 < ((s32) (*((u16 *) (((s8 *) arg0) + 0xA4)))));
    }
    func_01ff98f8(spA8);
    func_01ff987c(spA8);
    func_02098e60(sp28);
    func_02098e60(sp68);
}
