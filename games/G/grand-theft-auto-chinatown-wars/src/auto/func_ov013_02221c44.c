/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov013_022219f0();                /* extern */
M2C_UNK func_ov013_02221a18();      /* extern */
extern M2C_UNK data_ov013_02229088;

void func_ov013_02221c44(void *arg0) {
    s32 sp0[2];

    func_020af454();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov013_02229088));
        func_020a75c0(arg0 + 0x1C, sp0);
        func_02002a58(sp0);
        M2C_FIELD(arg0, s8 *, 0x71) = 1;
        if (func_02016cd0(arg0 + 0x38) != 0) {
            func_02016c80(arg0 + 0x38);
        }
        func_ov013_02221a18(arg0, 0, 0);
        return;
    }
    func_ov013_022219f0(arg0);
}
