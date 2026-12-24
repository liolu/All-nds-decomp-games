/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();              /* extern */
extern M2C_UNK data_ov067_02226a40;

void func_ov067_0222207c(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_020b400c(sp0, arg0 + 0x34);
        func_020ac968(arg0 + 0x3C, sp0, 0x10100000);
        func_020a2660(sp0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov067_02226a40));
}
