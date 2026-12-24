/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov054_0222546c();        /* extern */
M2C_UNK func_ov054_022273b8();        /* extern */
extern M2C_UNK data_ov054_02228980;

void func_ov054_02227380(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_ov054_0222546c(sp0, arg0 + 0x384);
    func_ov054_022273b8(arg0 + 0x6C, sp0);
    func_020b01b8(sp0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228980));
}
