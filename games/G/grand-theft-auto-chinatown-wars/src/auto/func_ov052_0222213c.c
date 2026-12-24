/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
s32 func_020a74f0();                          /* extern */
M2C_UNK func_020a7514();           /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov052_022221e0();                    /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov052_022257c0;
extern M2C_UNK data_ov052_022257c8;

void func_ov052_0222213c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if ((M2C_FIELD(arg0, u8 *, 0x24) != 0) && (func_ov052_022221e0(arg0) != 0) && (func_020a74f0(arg0 + 0x1C) != 0)) {
            func_02016c80(arg0 + 0x44);
            func_020af480(arg0, *(PAIR8 *) (&data_ov052_022257c8));
            return;
        }
        if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
            func_020a6b2c(sp8, &data_021ec67c);
            func_020a7514(arg0 + 0x1C, sp8);
            func_020a6bcc(sp8);
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov052_022257c0));
        func_020b61e8(&data_021ebfe2, 0xA, sp0);
        func_02002a58(sp0);
    }
}
