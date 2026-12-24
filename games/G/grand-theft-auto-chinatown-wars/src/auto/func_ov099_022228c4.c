/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b8b78();           /* extern */
M2C_UNK func_020b8b98();           /* extern */
M2C_UNK func_ov099_022227f4();                /* extern */
s32 func_ov099_02222890();                          /* extern */
s32 func_ov099_0222292c();                    /* extern */
extern M2C_UNK data_ov099_022284b0;
extern M2C_UNK data_ov099_022284b8;

void func_ov099_022228c4(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    M2C_FIELD(arg0, s32 *, 0xDC) = func_ov099_02222890();
    if (func_ov099_0222292c(arg0 + 0x1C) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov099_022284b8));
        func_020b8b98(arg0 + 0xAC, sp8);
        func_02002a58(sp8);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_022284b0));
        func_020b8b78(arg0 + 0xAC, sp0);
        func_02002a58(sp0);
    }
    func_ov099_022227f4(arg0);
}
