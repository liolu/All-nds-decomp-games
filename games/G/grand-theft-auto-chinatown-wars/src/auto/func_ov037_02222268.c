/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020abbdc(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b4054();              /* extern */
M2C_UNK func_020b4124();              /* extern */
s32 func_020b780c();                             /* extern */
s32 func_ov037_022214f8();                       /* extern */
M2C_UNK func_ov037_022222c8(); /* extern */
extern M2C_UNK data_ov037_02227690;

void func_ov037_02222268(s32 arg0) {
    s32 sp18[3];
    s32 spC[3];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0[1];

    func_02002008(sp0, func_ov037_022214f8(arg0 + 0x1C) + 1);
    func_02002008(sp4, func_020b780c(0x64));
    func_020b4054(spC, arg0 + 0xB4);
    func_020abbdc(sp8, sp4, sp0);
    func_ov037_022222c8(sp18, spC, sp8);
    func_020b4124(arg0 + 0xB4, sp18);
    func_020af480(arg0, *(PAIR8 *) (&data_ov037_02227690));
}
