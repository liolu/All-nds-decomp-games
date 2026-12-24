/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020174f0();                                /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
s32 func_020abf08();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b40f4();                         /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216034;
extern M2C_UNK data_ov000_0221618c;

void func_ov000_02206568(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020b40f4(arg0 + 0x1C);
    if ((func_020174f0() != 0) && (func_020abf08(&data_021ec67c) == 1)) {
        func_020a6b2c(sp8, arg0 + 0x1C);
        func_020a7514(&data_021ec67c, sp8);
        func_020a6bcc(sp8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov000_0221618c));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216034));
    func_020b61e8(&data_021ebfe2, 0xA, sp0);
    func_02002a58(sp0);
}
