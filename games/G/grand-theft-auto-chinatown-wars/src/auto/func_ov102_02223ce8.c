/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020a8454();                   /* extern */
s32 func_020aa570();                          /* extern */
M2C_UNK func_020ad3b4();       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov102_02223ccc();                /* extern */
s32 func_ov102_02223dc8();               /* extern */
M2C_UNK func_ov102_02223f54();                /* extern */
M2C_UNK func_ov102_0222419c();                /* extern */
M2C_UNK func_ov102_022241d8();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov102_02227fc8;
extern M2C_UNK data_ov102_022282a8;
extern M2C_UNK data_ov102_022282b0;

void func_ov102_02223ce8(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x91) != 0) {
        func_020a8454(&data_021ec7a8);
        func_ov102_02223ccc(arg0);
        M2C_FIELD(arg0, s8 *, 0x90) = 0;
        func_ov102_0222419c(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov102_02227fc8));
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0x70) == 7) && (func_020aa570(arg0 + 0x94) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov102_022282b0));
        func_020a7770(&data_021ec67c, func_ov102_02223dc8(arg0 + 0xA0, 0), sp8);
        func_02002a58(sp8);
    }
    if (M2C_FIELD(arg0, s32 *, 0x128) == 0) {
        func_020ad3b4(arg0 + 0x1C, 0x3C, 0x100000, 0x1E);
    }
    M2C_FIELD(arg0, s32 *, 0x128) = (s32) (M2C_FIELD(arg0, s32 *, 0x128) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x128) == 2) {
        M2C_FIELD(arg0, s32 *, 0x128) = 0;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_022282a8));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
    func_ov102_02223f54(arg0);
    func_ov102_022241d8(arg0);
}
