/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a24a4();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov109_02223df0(); /* extern */
s32 func_ov109_022290d0();                  /* extern */
extern M2C_UNK data_ov109_0222e1c8;
extern M2C_UNK data_ov109_0222e1d4;
extern M2C_UNK data_ov109_0222e1e0;
extern M2C_UNK data_ov109_0222e1ec;
extern M2C_UNK data_ov109_0222e1f8;
extern M2C_UNK data_ov109_0222e204;
extern M2C_UNK data_ov109_0222ea00;

void func_ov109_0222c604(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp30, &data_ov109_0222e1d4);
    func_020a3818(sp3C, &data_ov109_0222e1c8);
    func_ov109_02223df0(func_ov109_022290d0(arg0 + 0x32F8, 0), sp3C, sp30);
    func_020a3818(sp18, &data_ov109_0222e1ec);
    func_020a3818(sp24, &data_ov109_0222e1e0);
    func_ov109_02223df0(func_ov109_022290d0(arg0 + 0x32F8, 1), sp24, sp18);
    func_020a3818(sp0, &data_ov109_0222e204);
    func_020a3818(spC, &data_ov109_0222e1f8);
    func_ov109_02223df0(func_ov109_022290d0(arg0 + 0x32F8, 2), spC, sp0);
    func_020a24a4(arg0 + 0x3290);
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222ea00));
}
