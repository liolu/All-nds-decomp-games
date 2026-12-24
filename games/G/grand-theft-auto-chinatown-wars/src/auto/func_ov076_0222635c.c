/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001968();           /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c44();                      /* extern */
M2C_UNK func_02002008();                 /* extern */
M2C_UNK func_020028e8();                      /* extern */
s32 func_020b780c();                             /* extern */

void *func_ov076_0222635c(void *arg0) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 1;
    func_02001c44(arg0 + 0x20);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = func_020b780c(0x69);
    M2C_FIELD(arg0, s32 *, 0x38) = 0x200;
    func_02002008(arg0 + 0x3C, 0x14);
    func_02002008(arg0 + 0x40, 0x32);
    func_02002008(arg0 + 0x44, 0);
    func_02001970(&sp4, 0x2800);
    func_02001968(arg0 + 0x48, &sp4);
    M2C_FIELD(arg0, s32 *, 0x4C) = func_020b780c(0x3C);
    M2C_FIELD(arg0, s32 *, 0x50) = 0x200;
    func_02002008(arg0 + 0x54, 0x28);
    func_02002008(arg0 + 0x58, 0x55);
    M2C_FIELD(arg0, s32 *, 0x5C) = func_020b780c(0x69);
    M2C_FIELD(arg0, s32 *, 0x60) = 0x200;
    func_02002008(arg0 + 0x64, 0xA);
    func_02002008(arg0 + 0x68, 0x1E);
    func_02001970(&sp0, 0x999);
    func_02001968(arg0 + 0x6C, &sp0);
    M2C_FIELD(arg0, s32 *, 0x70) = 0x7F;
    M2C_FIELD(arg0, s32 *, 0x74) = func_020b780c(0x32);
    M2C_FIELD(arg0, s32 *, 0x78) = 0xC;
    M2C_FIELD(arg0, s8 *, 0x7C)  = 1;
    M2C_FIELD(arg0, s8 *, 0x7D)  = 0;
    M2C_FIELD(arg0, s8 *, 0xA8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xAC) = 0;
    M2C_FIELD(arg0, s32 *, 0xB0) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = -1;
    M2C_FIELD(arg0, s32 *, 0xC4) = -1;
    func_020028e8(arg0 + 0xC8);
    func_020028e8(arg0 + 0xCC);
    func_020028e8(arg0 + 0xD0);
    func_020028e8(arg0 + 0xD4);
    return arg0;
}
