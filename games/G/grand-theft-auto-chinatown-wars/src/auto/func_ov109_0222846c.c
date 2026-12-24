/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov109_022260bc();        /* extern */
M2C_UNK func_ov109_0222642c(); /* extern */
M2C_UNK func_ov109_022284c8();                   /* extern */
extern M2C_UNK data_ov109_0222eca0;

void func_ov109_0222846c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov109_022284c8(arg0 + 0x188);
    func_ov109_022260bc(sp8, arg0 + 0x1C);
    func_020b400c(sp0, sp8);
    func_ov109_0222642c(arg0 + 0x120, sp0, 0x96, 0x12C);
    func_020a2660(sp0);
    func_02016c68(sp8);
    func_02016c80(arg0 + 0x110);
    func_020af480(arg0, *(PAIR8 *) (&data_ov109_0222eca0));
}
