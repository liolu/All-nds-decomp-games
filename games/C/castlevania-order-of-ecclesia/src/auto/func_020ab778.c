#include "m2c.h"

M2C_UNK func_02083c78();                            /* extern */
M2C_UNK func_02084454(); /* extern */
M2C_UNK func_02085280();                     /* extern */
M2C_UNK func_020852c4();                         /* extern */
M2C_UNK func_020855ac(); /* extern */
s32 func_0208d164();                                /* extern */
s32 func_020ab2f0();                                /* extern */
extern s32 data_021dd040;

void func_020ab778(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_02083c78();
    if (data_021dd040 & 2) {
        func_020852c4(0x444U);
        func_02085280(0xE6);
        func_020852c4(0x446U);
        func_020855ac(0, 0, 0xE0, 0x30, 0x20, 0x28, 0, 0x7FFF, 0, 0x2D);
        return;
    }
    if (data_021dd040 & 0x10) {
        func_020852c4(0x44CU);
        func_02085280(0xE6);
        func_020852c4(0x446U);
        func_020855ac(0, 0, 0xE0, 0x30, 0x20, 0x28, 0, 0x7FFF, 0, 0x2D);
        return;
    }
    if (data_021dd040 & 4) {
        func_020852c4(0x444U);
        func_02085280(0xE6);
        func_020852c4(0x446U);
        func_020855ac(0, 0, 0xE0, 0x30, 0x20, 0x28, 0, 0x7FFF, 0, 0x2D);
        return;
    }
    if (data_021dd040 & 8) {
        func_020852c4(0x445U);
        func_02085280(0xE6);
        func_020852c4(0x446U);
        func_020855ac(0, 0, 0xE0, 0x30, 0x20, 0x28, 0, 0x7FFF, 0, 0x2D);
        return;
    }
    if (data_021dd040 & 1) {
        func_020852c4(0x446U);
        func_020855ac(0, 0, 0xE0, 0x30, 0x20, 0x28, 0, 0x7FFF, 0, 0x2D);
        return;
    }
    if (data_021dd040 & 0x20) {
        func_020852c4(0x455U);
        func_02085280(0xE6);
        func_020852c4(0x446U);
        func_020855ac(0, 0, 0xE0, 0x30, 0x20, 0x28, 0, 0x7FFF, 0, 0x2D);
        return;
    }
    if (!(data_021dd040 & 0x40)) {
        return;
    }
    temp_r4 = func_0208d164();
    temp_r0 = func_020ab2f0();
    if (temp_r0 > 0) {
        func_020852c4((u16) temp_r0);
        func_02085280(0xE6);
        func_020852c4(0x446U);
        func_020855ac(0, 0, 0xE0, 0x60, 0x18, 0x28, 0, 0x7FFF, 0, 0x2D);
    }
    if (temp_r4 <= 0) {
        return;
    }
    func_020855ac(0, 0x60, 0x60, 0xC, 0x50, 0x90, 0, 0x636, 0, 0x2D);
    func_02084454(0x60, 0x60, 0x50, 0xC, 0xA0, 0x90, temp_r4, 0, 0, 0x2D);
}
