/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0201ac74();               /* extern */
M2C_UNK func_0201ae88();                         /* extern */
M2C_UNK func_0201b7f4();         /* extern */
s32 func_0205ad50();                        /* extern */
s32 func_0208bb64();   /* extern */
M2C_UNK func_02092e1c();            /* extern */
s32 func_02094c4c();                                /* extern */
extern M2C_UNK data_02099c50;
extern M2C_UNK data_020bfed4;
extern M2C_UNK func_0201c9fc;

void func_0201c7bc(void *arg0) {
    s32 sp4;
    s32 temp_r1;
    s32 var_r1;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x50);
    if (M2C_FIELD(temp_r0, s32 *, 0x10) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xF8) = (s32) (M2C_FIELD(arg0, s32 *, 0xF8) | 0x20);
        M2C_FIELD(arg0, s32 *, 0x14) = 3;
        return;
    }
    func_0201ac74(temp_r0, &sp4);
    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x4C) + (sp4 << 6);
    M2C_FIELD(arg0, s32 *, 0x34) = temp_r1;
    func_02092e1c(arg0 + 0x10, temp_r1, 2);
    func_02092e1c(M2C_FIELD(arg0, void **, 0xC), M2C_FIELD(arg0, s32 *, 0x34) + 2, M2C_FIELD(arg0, s32 *, 0x10) * 2);
    M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s16 *, 0xEC)  = 0x1F6;
    M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0x148) = func_0205ad50(func_02094c4c() << 6, 0x01FF6210);
    if (func_0208bb64(&func_0201c9fc, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), 1, 0) != 2) {
        func_0201ae88(M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0xE4));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32),
                  4)(&data_02099c50, 0x7FE,
                     func_0208bb64(&func_0201c9fc, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34), 1, 0));
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4) = func_0201b7f4;
    }
}
