/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();               /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov090_02223f14();                          /* extern */
M2C_UNK func_ov090_022259bc();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov090_02227574;
extern M2C_UNK data_ov090_022279d0;

void func_ov090_0222594c(void *arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    func_020a6cf8(sp8, &data_021ec67c);
    if (func_020a15a0(spC, (s8 *) &data_ov090_02227574 + 4) != 0) {
        func_ov090_022259bc(arg0);
        return;
    }
    if (func_ov090_02223f14() > (s32) M2C_FIELD(arg0, s32 *, 0x16C)) {
        func_ov090_022259bc(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov090_022279d0));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
