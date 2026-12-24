/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov103_02222224(); /* extern */
extern M2C_UNK data_ov103_0222db70;
extern M2C_UNK data_ov103_0222db7c;
extern M2C_UNK data_ov103_0222e3b0;

void func_ov103_02228f7c(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(sp0, &data_ov103_0222db7c);
    func_020a3818(spC, &data_ov103_0222db70);
    func_ov103_02222224(arg0 + 0x1C, spC, sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e3b0));
}
