/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020ad0d0();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_02229814;
extern M2C_UNK data_ov093_0222a700;

void func_ov093_02221c70(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x2C) != 0) && (func_020a74d8(arg0 + 0x34) != 0)) {
        func_020b8618(arg0 + 0x2C, 0);
        func_020ad0d0(arg0 + 0x34, 1, 0, 1);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a700));
    func_020a3818(spC, &data_ov093_02229814);
    func_02001970(sp8, 0x5000);
    func_020a7674(&data_021ec67c, spC, sp8, sp0);
    func_02002a58(sp0);
}
