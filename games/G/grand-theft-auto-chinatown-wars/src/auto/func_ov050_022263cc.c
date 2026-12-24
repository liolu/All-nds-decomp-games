/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov050_02226368();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b5e8;

void func_ov050_022263cc(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r5 = func_020aa5f0(arg0 + 0x55C, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r5 != 0) {
        func_ov050_02226368(arg0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b5e8));
}
