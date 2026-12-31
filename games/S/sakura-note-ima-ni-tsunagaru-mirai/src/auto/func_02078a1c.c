/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02074124();
void func_02033d58();
void func_020789cc();
s32 func_02056238();
s32 func_02056350();
M2C_UNK func_02056494(); /* extern */
extern M2C_UNK data_021c1518;

void func_02078a1c(s32 arg0, s32 arg1) {
    u16 spC;
    u16 spA;
    u16 sp8;
    s32 var_r6;

    if (M2C_FIELD(arg0, s32 *, 0x424) == 2) {
        var_r6 = 3;
    } else {
        var_r6 = 2;
    }
    func_02056494(&data_021c1518, arg1, &spC, &spA, &sp8);
    func_02074124(arg0, 1, var_r6, spC, spA, sp8);
    M2C_FIELD(arg0, s32 *, 0x424) = var_r6;
    func_02033d58(1, 0, 1, 2, 3);
    if (M2C_FIELD(arg0, s32 *, 0x424) == 2) {
        *(volatile s32 *) 0x04001000 = (*(volatile s32 *) 0x04001000 & ~0x1F00) | 0x1400;
    } else {
        *(volatile s32 *) 0x04001000 = (*(volatile s32 *) 0x04001000 & ~0x1F00) | 0x1800;
    }
    func_020789cc(arg0);
    M2C_FIELD(arg0, s32 *, 0x42C) = func_02056238(&data_021c1518, arg1, 0);
    M2C_FIELD(arg0, s32 *, 0x430) = func_02056350(&data_021c1518, arg1);
}
