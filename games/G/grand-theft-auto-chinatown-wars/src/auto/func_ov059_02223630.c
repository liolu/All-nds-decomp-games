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
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();               /* extern */
s32 func_ov059_02222bb8();                  /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov059_02229a90;

void func_ov059_02223630(s32 arg0) {
    s32 sp0[2];

    func_ov059_02222bb8(arg0 + 0x54, 0);
    if (func_020a74d8() != 0) {
        func_ov059_02222bb8(arg0 + 0x54, 0);
        if (func_020a6f30() != 0) {
            func_020b884c(func_ov059_02222bb8(arg0 + 0x54, 0), 3, 0x14);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229a90));
            func_020b61e8(&data_021ebfe2, 0x14, sp0);
            func_02002a58(sp0);
        }
    }
}
