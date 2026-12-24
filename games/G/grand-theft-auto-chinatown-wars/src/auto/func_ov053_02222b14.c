/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020aa570();                             /* extern */
s32 func_020aa5f0();       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b7e04();      /* extern */
s32 func_ov053_022224f0();                          /* extern */
extern M2C_UNK data_ov053_02226298;
extern M2C_UNK data_ov053_022267d8;
extern M2C_UNK data_ov053_022267e0;
extern M2C_UNK data_ov053_022267e8;

void func_ov053_02222b14(void *arg0) {
    s32 spC[3];
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r3;
    s32 temp_r5;

    if ((func_020a74d8(arg0 + 0x5C) != 0) && (func_020aa570(arg0 + 0x44) != 0)) {
        func_020a6b2c(sp4, arg0 + 0x5C);
        func_02001970(sp0, 0x1000);
        temp_r5 = func_020aa5f0(arg0 + 0x1C, sp4, sp0);
        func_020a6bcc(sp4);
        if (temp_r5 != 0) {
            temp_r3 = M2C_FIELD(arg0, s32 *, 0x30);
            if (temp_r3 > 0) {
                func_020a3818(spC, (M2C_UNK *) ((s8 *) &data_ov053_02226298 + (0xC * temp_r3)));
                func_020b7e04(arg0 + 0x5C, spC, 1);
                M2C_FIELD(arg0, s32 *, 0x40) = (s32) (func_ov053_022224f0() + 0x78);
                func_020af480(arg0, *(PAIR8 *) (&data_ov053_022267e8));
                return;
            }
            func_020af480(arg0, *(PAIR8 *) (&data_ov053_022267e0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_022267d8));
    }
}
