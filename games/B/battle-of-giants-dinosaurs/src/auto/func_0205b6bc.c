/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f5c();              /* extern */
M2C_UNK func_020010c4();       /* extern */
s32 func_02039118();                              /* extern */

void *func_0205b6bc(void *arg0, void *arg1, s32 arg2) {
    s32 sp1C;
    s32 sp18;
    s32 sp14;
    s32 sp10;
    M2C_UNK spC;
    M2C_UNK sp8;
    M2C_UNK sp4;
    M2C_UNK sp0;

    func_02000f5c(&spC, func_02039118(M2C_FIELD(arg1, s8 *, 0)));
    func_020010c4(&sp1C, arg2 + 4, &spC);
    M2C_FIELD(arg0, s32 *, 0) = sp1C;
    func_02000f5c(&sp8, func_02039118(M2C_FIELD(arg1, s8 *, 1)));
    func_020010c4(&sp18, arg2, &sp8);
    M2C_FIELD(arg0, s32 *, 4) = sp18;
    func_02000f5c(&sp4, func_02039118(M2C_FIELD(arg1, s8 *, 2)));
    func_020010c4(&sp14, arg2 + 4, &sp4);
    M2C_FIELD(arg0, s32 *, 8) = sp14;
    func_02000f5c(&sp0, func_02039118(M2C_FIELD(arg1, s8 *, 3)));
    func_020010c4(&sp10, arg2, &sp0);
    M2C_FIELD(arg0, s32 *, 0xC) = sp10;
    return arg0;
}
