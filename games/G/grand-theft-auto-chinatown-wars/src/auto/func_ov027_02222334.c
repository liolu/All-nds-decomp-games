/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020176d0(); /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a21a8();          /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
extern M2C_UNK data_ov027_022224b0;
extern M2C_UNK data_ov027_02222660;
extern M2C_UNK data_ov027_022227c8;
extern M2C_UNK data_ov027_022227d0;

void func_ov027_02222334(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];

    func_02016cf0(arg0, &data_ov027_022227d0);
    func_02004c58(&data_ov027_022227c8);
    func_020a2e2c(0, 0);
    func_020a21a8(func_020a1988(0), 0xF, 1, 0);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov027_02222660));
    func_020a3818(sp10, &data_ov027_022224b0);
    func_020176d0(arg0 + 0x38, sp10, 0xB4, 0, sp8, 1);
    func_02002a58(sp8);
}
