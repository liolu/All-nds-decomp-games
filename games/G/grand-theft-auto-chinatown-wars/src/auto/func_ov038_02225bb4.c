/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
s32 func_ov038_022211e4();                          /* extern */
M2C_UNK func_ov038_022221f4();        /* extern */
s32 func_ov038_02225c24();                       /* extern */
extern M2C_UNK data_ov038_022277c0;
extern M2C_UNK data_ov038_022277c8;

void func_ov038_02225bb4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov038_022277c8));
        func_020a75c0(arg0 + 0x1C, sp8);
        func_02002a58(sp8);
    }
    func_ov038_02225c24(M2C_FIELD(arg0, s32 *, 0x2C));
    if (func_ov038_022211e4() != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_022277c0));
        func_ov038_022221f4(func_ov038_02225c24(M2C_FIELD(arg0, s32 *, 0x2C)), sp0);
        func_02002a58(sp0);
    }
}
