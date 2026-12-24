/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov073_02230c40;
extern M2C_UNK data_ov073_02230c48;

void func_ov073_02229cb8(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov073_02230c48));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
    func_020a6cf8(sp8, &data_021ec67c);
    if (func_020a2290(spC, 0x276) != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230c40));
    }
}
