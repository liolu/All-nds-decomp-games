/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();              /* extern */
M2C_UNK func_020acca8();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov094_02226388;

void func_ov094_02223214(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020a6b2c(sp8, arg0 + 0x30);
    func_020a7514(arg0 + 0x1C, sp8);
    func_020a6bcc(sp8);
    func_020acca8(arg0 + 0x1C);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_02226388));
    func_020b61e8(&data_021ebfe2, func_020b7774(0xA, 0xF), sp0);
    func_02002a58(sp0);
}
