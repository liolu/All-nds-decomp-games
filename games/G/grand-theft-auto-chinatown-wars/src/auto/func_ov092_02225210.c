/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov092_0222511c();
s32 func_020aa570();
void func_020a3818();
void func_ov092_022212fc();
void func_020a1664();
extern M2C_UNK data_ov092_0222601c;
extern M2C_UNK data_ov092_02226028;
extern M2C_UNK data_ov092_02226034;
extern M2C_UNK data_ov092_02226040;
extern M2C_UNK data_ov092_0222604c;
extern M2C_UNK data_ov092_02226058;
extern M2C_UNK data_ov092_02226064;
extern M2C_UNK data_ov092_02226070;
extern M2C_UNK data_ov092_0222607c;
extern M2C_UNK data_ov092_02226088;

void func_ov092_02225210(s32 arg0, s32 arg1) {
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    if (arg1 != 0) {
        if (func_020aa570(func_ov092_0222511c(arg0 + 0x2C, 0)) != 0) {
            return;
        }
        func_020a3818(sp60, &data_ov092_02226028);
        func_020a3818(sp6C, &data_ov092_0222601c);
        func_ov092_022212fc(func_ov092_0222511c(arg0 + 0x2C, 0), sp6C, sp60);
        func_020a3818(sp48, &data_ov092_02226040);
        func_020a3818(sp54, &data_ov092_02226034);
        func_ov092_022212fc(func_ov092_0222511c(arg0 + 0x2C, 1), sp54, sp48);
        func_020a3818(sp30, &data_ov092_02226058);
        func_020a3818(sp3C, &data_ov092_0222604c);
        func_ov092_022212fc(func_ov092_0222511c(arg0 + 0x2C, 2), sp3C, sp30);
        func_020a3818(sp18, &data_ov092_02226070);
        func_020a3818(sp24, &data_ov092_02226064);
        func_ov092_022212fc(func_ov092_0222511c(arg0 + 0x2C, 3), sp24, sp18);
        func_020a3818(sp0, &data_ov092_02226088);
        func_020a3818(spC, &data_ov092_0222607c);
        func_ov092_022212fc(func_ov092_0222511c(arg0 + 0x2C, 4), spC, sp0);
        func_020a1664(func_ov092_0222511c(arg0 + 0x2C, 0), 1);
        return;
    }
    if (func_020aa570(func_ov092_0222511c(arg0 + 0x2C, 0)) != 0) {
        func_020a1664(func_ov092_0222511c(arg0 + 0x2C, 0), 0);
        {
            s32 *obj = (s32 *) func_ov092_0222511c(arg0 + 0x2C, 0);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        {
            s32 *obj = (s32 *) func_ov092_0222511c(arg0 + 0x2C, 1);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        {
            s32 *obj = (s32 *) func_ov092_0222511c(arg0 + 0x2C, 2);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        {
            s32 *obj = (s32 *) func_ov092_0222511c(arg0 + 0x2C, 3);
            (**(M2C_UNK(***)()) obj)(obj);
        }
        {
            s32 *obj = (s32 *) func_ov092_0222511c(arg0 + 0x2C, 4);
            (**(M2C_UNK(***)()) obj)(obj);
        }
    }
}
