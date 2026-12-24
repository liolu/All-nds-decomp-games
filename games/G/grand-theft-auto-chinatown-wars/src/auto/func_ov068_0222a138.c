/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov068_0222a1ac();        /* extern */
M2C_UNK func_ov068_0222a1e0(); /* extern */
extern M2C_UNK data_ov068_0222b780;
extern M2C_UNK data_ov068_0222b798;
extern M2C_UNK data_ov068_0222beb0;

void func_ov068_0222a138(s32 arg0) {
    s32 sp20[3];
    s32 sp14[3];
    s32 spC[2];
    s32 sp4[2];

    func_ov068_0222a1ac(spC, arg0 + 0x9C);
    func_020a3818(sp20, &data_ov068_0222b780);
    func_ov068_0222a1e0(arg0 + 0xA4, spC, sp20, 0, 0xFF);
    func_020b01b8(spC);
    func_ov068_0222a1ac(sp4, arg0 + 0x9C);
    func_020a3818(sp14, &data_ov068_0222b798);
    func_ov068_0222a1e0(arg0 + 0xC8, sp4, sp14, 0x5A, 0xFF);
    func_020b01b8(sp4);
    func_020af480(arg0, *(PAIR8 *) (&data_ov068_0222beb0));
}
