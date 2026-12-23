/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02002260();              /* extern */
M2C_UNK func_0201ae88();                         /* extern */
M2C_UNK func_0201b7f4();         /* extern */
s32 func_0205ad50();                        /* extern */
s32 func_0208b808();          /* extern */
M2C_UNK func_02092bfc();            /* extern */
s32 func_02094c4c();                                /* extern */
extern M2C_UNK data_02099ab0;
extern M2C_UNK data_020bfed4;
extern M2C_UNK func_0201bbb8;

void func_0201b9f0(void *arg0) {
    if (!(1 & M2C_FIELD(arg0, s32 *, 8))) {
        M2C_FIELD(arg0, void **, 0x1C) = func_02002260(0xF00, arg0 + 0x38, 0);
        M2C_FIELD(arg0, void **, 0x20) = func_02002260(0x16, arg0 + 0x38, 0);
        M2C_FIELD(arg0, void **, 0x24) = func_02002260(0x60, arg0 + 0x38, 0);
        M2C_FIELD(arg0, void **, 0x28) = func_02002260(0x2C0, arg0 + 0x38, 0);
        M2C_FIELD(arg0, void **, 0x30) = func_02002260(0xC0, arg0 + 0x38, 0);
        M2C_FIELD(arg0, void **, 0x2C) = func_02002260(0x20, arg0 + 0x38, 0);
        M2C_FIELD(arg0, void **, 0)    = func_02002260(0x40, arg0 + 0x38, 0);
    }
    M2C_FIELD(arg0, s32 *, 8)    = (s32) (1 | M2C_FIELD(arg0, s32 *, 8));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_02092bfc(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, void **, 0x20), M2C_FIELD(arg0, s32 *, 0x10) * 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), void **, 0)  = (void *) M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 4)    = (s16) (M2C_FIELD(arg0, s32 *, 0x10) * 2);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 8)    = 0x400834;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0xE)  = 1;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x10) = 4;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x12) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x14) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x16) = 0;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x34) = 0x40;
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0x36) = 0x40;
    M2C_FIELD(arg0, s16 *, 0xEC)                        = 0x1F6;
    M2C_FIELD(arg0, s32 *, 0x148)                       = func_0205ad50(func_02094c4c() << 6, 0x01FF6210);
    if (func_0208b808(M2C_FIELD(arg0, void **, 0x1C), &func_0201bbb8, 2) != 2) {
        func_0201ae88(M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0xE4));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32),
                  4)(&data_02099ab0, 0x572, func_0208b808(M2C_FIELD(arg0, void **, 0x1C), &func_0201bbb8, 2));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4) = func_0201b7f4;
    }
}
