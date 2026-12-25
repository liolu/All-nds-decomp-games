/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0201e374();
s32 func_0201fbf0();
s32 func_0201f0d0();
s32 func_0201f3b4();
s32 func_0201e284();
void func_0201f590();
void func_0201ff3c();
M2C_UNK func_0201e1f8();                  /* extern */
M2C_UNK func_0201e820();          /* extern */
M2C_UNK func_0201fe4c();                  /* extern */

void func_0201f5ec(s32 arg0) {
    s32 sp10[6];
    s32 spC;
    s32 sp8;
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r2;
    void *temp_r0_2;

    func_0201e374(M2C_FIELD(arg0, s32 *, 0x10), sp10);
    if (M2C_FIELD(sp10, s32 *, 4) == 0) {
        func_0201fbf0();
    }
    func_0201fe4c(arg0, sp10);
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    } else {
        temp_r0                     = func_0201f0d0(arg0, sp10);
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r0;
        if (temp_r0 == 0) {
            func_0201fbf0();
        }
    }
    temp_r0_2 = (void *) func_0201f3b4(arg0, sp10, sp0);
    temp_r2 = M2C_FIELD(temp_r0_2, u8 *, 1) | (M2C_FIELD(temp_r0_2, u8 *, 2) << 8) | (M2C_FIELD(temp_r0_2, u8 *, 3) << 0x10) |
              (M2C_FIELD(temp_r0_2, u8 *, 4) << 0x18);
    M2C_FIELD(sp0, s32 *, 4) = temp_r2;
    func_0201e1f8(func_0201e284(temp_r0_2 + 5, &sp8, temp_r2), &spC);
    func_0201e820(arg0, sp10, temp_r0_2);
    func_0201f590(arg0, spC, M2C_FIELD(sp0, s32 *, 0));
    func_0201ff3c(arg0, sp10, M2C_FIELD(sp10, s32 *, 0) + sp8);
}
