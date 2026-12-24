/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                                /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a75c0();              /* extern */
s32 func_ov093_022212bc();                  /* extern */
extern M2C_UNK data_ov093_0222a788;
extern M2C_UNK data_ov093_0222a790;

void func_ov093_022217a0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov093_022212bc(arg0 + 0x30, 0);
    if (func_020a74d8() != 0) {
        func_ov093_022212bc(arg0 + 0x30, 0);
        if (func_020a6f30() != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov093_0222a790));
            func_020a75c0(func_ov093_022212bc(arg0 + 0x30, 0), sp8);
            func_02002a58(sp8);
        }
    }
    func_ov093_022212bc(arg0 + 0x30, 1);
    if (func_020a74d8() != 0) {
        func_ov093_022212bc(arg0 + 0x30, 1);
        if (func_020a6f30() != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov093_0222a788));
            func_020a75c0(func_ov093_022212bc(arg0 + 0x30, 1), sp0);
            func_02002a58(sp0);
        }
    }
}
