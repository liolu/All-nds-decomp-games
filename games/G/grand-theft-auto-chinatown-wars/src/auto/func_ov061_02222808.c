/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov061_0222133c();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov061_02223680;
extern M2C_UNK data_ov061_02223688;

void func_ov061_02222808(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    if (func_020ada1c(&data_021ec67c) == 0) {
        if (func_020aa570(arg0 + 0xE0) != 0) {
            func_020a6b2c(sp4, &data_021ec67c);
            func_02001970(sp0, 0x1000);
            temp_r4 = func_020aa5f0(arg0 + 0xE0, sp4, sp0);
            func_020a6bcc(sp4);
            if (temp_r4 != 0) {
                func_020af480(arg0, *(PAIR8 *) (&data_ov061_02223688));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov061_02223680));
        }
    } else {
        func_ov061_0222133c(arg0);
        func_020be378(&data_021ebfe9, 0, 0, 0);
    }
}
