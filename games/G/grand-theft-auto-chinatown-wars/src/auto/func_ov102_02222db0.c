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
M2C_UNK func_020ace18();              /* extern */
M2C_UNK func_020ad0d0();          /* extern */
s32 func_ov102_022220b0();                  /* extern */
extern M2C_UNK data_ov102_02228330;

void func_ov102_02222db0(s32 arg0) {
    s32 sp0[2];

    func_ov102_022220b0(arg0 + 0x48, 1);
    if (func_020a74d8() != 0) {
        func_ov102_022220b0(arg0 + 0x48, 1);
        if (func_020a6f30() != 0) {
            func_020ad0d0(func_ov102_022220b0(arg0 + 0x48, 1), 1, 0, 1);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228330));
            func_020ace18(func_ov102_022220b0(arg0 + 0x48, 1), sp0);
            func_02002a58(sp0);
        }
    }
}
