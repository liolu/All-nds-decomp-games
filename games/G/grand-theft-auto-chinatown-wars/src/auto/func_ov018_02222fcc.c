/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_ov018_02222664();                /* extern */
M2C_UNK func_ov018_0222270c();                      /* extern */
extern M2C_UNK data_ov018_02227280;

void func_ov018_02222fcc(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];

    func_ov018_0222270c();
    if ((func_020a74d8(arg1) != 0) && (func_020a6f30(arg1) != 0)) {
        func_020b785c(arg0 + 0x24, arg1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov018_02227280));
        func_020a75c0(arg0 + 0x24, sp0);
        func_02002a58(sp0);
        M2C_FIELD(arg0, s32 *, 0x2C) = 0x78;
        func_02016cbc(arg0 + 0x1C, arg2);
        func_ov018_02222664(arg0);
    }
}
