/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020b01d8();                    /* extern */
s32 *func_ov059_02222bc0();                 /* extern */
s32 func_ov059_02225e50();                  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov059_02229220;
extern M2C_UNK data_ov059_02229678;

void func_ov059_02227724(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020b01d8(func_ov059_02225e50(arg0 + 0x1C, 0), arg1);
    func_020b01d8(func_ov059_02225e50(arg0 + 0x1C, 1), arg2);
    func_020b01d8(func_ov059_02225e50(arg0 + 0x1C, 2), arg3);
    func_020b01d8(func_ov059_02225e50(arg0 + 0x1C, 3), arg4);
    *func_ov059_02222bc0(arg0 + 0x7C, 0) = 0;
    *func_ov059_02222bc0(arg0 + 0x7C, 1) = -8;
    *func_ov059_02222bc0(arg0 + 0x7C, 2) = -7;
    *func_ov059_02222bc0(arg0 + 0x7C, 3) = -6;
    func_020a3818(spC, &data_ov059_02229220);
    func_02001970(sp8, 0x96000);
    func_020a1694(arg0 + 0x8C, spC, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229678));
    func_020a7770(&data_021ec67c, arg0 + 0x8C, sp0);
    func_02002a58(sp0);
}
