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
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b884c();            /* extern */
M2C_UNK func_020b89f4();                         /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov052_022258e0;

void func_ov052_0222180c(void *arg0) {
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b89f4(arg0 + 0x1C);
        if (M2C_FIELD(arg0, u8 *, 0x38) != 0) {
            func_020b884c(arg0 + 0x1C, 1, 0xF);
        } else {
            func_020b884c(arg0 + 0x1C, 0, 0xF);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_022258e0));
        func_020b61e8(&data_021ebfe2, 0xF, sp0);
        func_02002a58(sp0);
    }
}
