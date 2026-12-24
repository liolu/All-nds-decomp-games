/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov080_0222366c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov080_02228f78;

void func_ov080_02223600(s32 arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 var_r4;

    if (func_020aa570(arg0 + 0x34) != 0) {
        func_020a6b2c(sp4, &data_021ec67c);
        func_02001970(sp0, 0x1000);
        if (func_020aa5f0(arg0 + 0x34, sp4, sp0) == 0) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020a6bcc(sp4);
        if (var_r4 != 0) {
            func_ov080_0222366c(arg0);
            func_02016c80(arg0 + 0x50);
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov080_02228f78));
    }
}
