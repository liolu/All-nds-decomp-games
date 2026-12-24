/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov060_02229020;

void func_ov060_02223368(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    func_020a6b2c(sp4, arg0 + 0x1C);
    func_02001970(sp0, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0xEC, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov060_02229020));
    }
}
