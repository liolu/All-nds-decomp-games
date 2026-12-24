/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020a2660();                   /* extern */
s32 func_020a2700();                  /* extern */
M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020ac7d0();               /* extern */
M2C_UNK func_020ad3b4();          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_ov043_0222130c();                /* extern */
M2C_UNK func_ov043_022218f4(); /* extern */
M2C_UNK func_ov043_02221a6c(); /* extern */
extern M2C_UNK data_ov043_02227210;
extern M2C_UNK data_ov043_02227230;
extern M2C_UNK data_ov043_02227278;
extern M2C_UNK data_ov043_022275d0;
extern M2C_UNK data_ov043_022277d0;

void func_ov043_022217c8(void *arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020af454();
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b400c(sp14, arg0 + 0x1C);
        temp_r5 = func_020a2700(arg0 + 0x7C, sp14);
        func_020a2660(sp14);
        if (temp_r5 != 0) {
            func_020ac7d0(arg0 + 0x1C, 0x100000, 0);
            func_020ad3b4(arg0 + 0x1C, 0xFF, 0x40100000, 0);
            M2C_FIELD(arg0, s8 *, 0x84) = 1;
            func_ov043_022218f4(arg0, 1, 0, 1);
            func_ov043_0222130c(arg0);
            if (func_02016cd0(arg0 + 0x88) != 0) {
                func_02016c80(arg0 + 0x88);
            }
            func_020a6b2c(spC, arg0 + 0x74);
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov043_02227278));
            func_02002008(sp8, 0x19);
            func_ov043_02221a6c(arg0, spC, sp8, sp0);
            func_02002a58(sp0);
            func_020a6bcc(spC);
            return;
        }
        if (func_020a74d8(arg0 + 0x38) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov043_02227230));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0xE8) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov043_022275d0));
            return;
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov043_02227210));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov043_022277d0));
}
