#include "m2c.h"

M2C_UNK func_0203ed50();                    /* extern */
s32 func_020580cc();                  /* extern */
M2C_UNK func_02058170(); /* extern */
M2C_UNK func_020581fc();              /* extern */
M2C_UNK func_0205837c(); /* extern */
M2C_UNK func_020583f8();     /* extern */
M2C_UNK func_02058524(); /* extern */
M2C_UNK func_02058634(); /* extern */

void func_020687ec(void *arg0) {
    if (func_020580cc(arg0, arg0 + 0x7E8) == 0) {
        func_02058170(arg0, arg0 + 0x7E8, 1, 0xF9D, 0xF9C, 0xF9E, 0xF9F);
    } else {
        func_020581fc(arg0, arg0 + 0x7E8);
    }
    if (func_020580cc(arg0, arg0 + 0x7F0) == 0) {
        func_02058170(arg0, arg0 + 0x7F0, 1, 0xF9D, 0xF9C, 0xF9E, 0xF9F);
    } else {
        func_020581fc(arg0, arg0 + 0x7F0);
    }
    if (func_020580cc(arg0, arg0 + 0x7F8) == 0) {
        func_02058170(arg0, arg0 + 0x7F8, 1, 0xF9D, 0xF9C, 0xF9E, 0xF9F);
    } else {
        func_020581fc(arg0, arg0 + 0x7F8);
    }
    func_020583f8(arg0, arg0 + 0x7E8, 0);
    func_020583f8(arg0, arg0 + 0x7F0, 0);
    func_020583f8(arg0, arg0 + 0x7F8, 0);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x7EC), 0x4268);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x7FC), 0x4270);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x7F4), 0x4278);
    if (func_020580cc(arg0, arg0 + 0x834) == 0) {
        func_02058170(arg0, arg0 + 0x834, 1, 0xC5F, 0xC5D, 0xC60, 0xC61);
    } else {
        func_020581fc(arg0, arg0 + 0x834);
    }
    func_02058524(arg0, arg0 + 0x834, 0, 0x1000);
    func_020583f8(arg0, arg0 + 0x834, 0);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x838), 0x1D4C);
    func_02058634(arg0, arg0 + 0x834, 0, 0);
    if (func_020580cc(arg0, arg0 + 0x808) == 0) {
        func_02058170(arg0, arg0 + 0x808, 1, 0xFA6, 0xFA5, 0xFA7, 0xFA8);
    } else {
        func_020581fc(arg0, arg0 + 0x808);
    }
    if (func_020580cc(arg0, arg0 + 0x810) == 0) {
        func_02058170(arg0, arg0 + 0x810, 1, 0xFA6, 0xFA5, 0xFA7, 0xFA8);
    } else {
        func_020581fc(arg0, arg0 + 0x810);
    }
    if (func_020580cc(arg0, arg0 + 0x818) == 0) {
        func_02058170(arg0, arg0 + 0x818, 1, 0xFA6, 0xFA5, 0xFA7, 0xFA8);
    } else {
        func_020581fc(arg0, arg0 + 0x818);
    }
    func_020583f8(arg0, arg0 + 0x808, 0);
    func_020583f8(arg0, arg0 + 0x810, 0);
    func_020583f8(arg0, arg0 + 0x818, 0);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x80C), 0x4268);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x814), 0x4270);
    func_0203ed50(M2C_FIELD(arg0, s32 *, 0x81C), 0x4278);
    func_02058524(arg0, arg0 + 0x808, 0, 0x1000);
    func_02058524(arg0, arg0 + 0x810, 2, 0x1000);
    func_02058524(arg0, arg0 + 0x818, 1, 0x1000);
    M2C_FIELD(arg0, s8 *, 0x82C) = 0;
    M2C_FIELD(arg0, s8 *, 0x82E) = 0;
    func_0205837c(arg0, arg0 + 0x808, 0, 0x3000, 0);
}
