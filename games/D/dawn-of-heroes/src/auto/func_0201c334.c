/* compiler: 2.0/sp1p6 -O4,s -thumb */
#include "m2c.h"

M2C_UNK func_0201ae88();                         /* extern */
M2C_UNK func_0201afcc(); /* extern */
M2C_UNK func_0201b7f4();         /* extern */
s32 func_0205ad50();                        /* extern */
s32 func_0208c9fc();   /* extern */
s32 func_02094c4c();                                /* extern */
extern M2C_UNK data_02099bd0;
extern M2C_UNK data_02099be0;
extern M2C_UNK data_020bfed4;
extern M2C_UNK func_0201c4a4;

void func_0201c334(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0xF0);
    if ((u32) temp_r2 > 0xDU) {
        func_0201afcc(&data_02099bd0, 0x70A, M2C_FIELD(arg0, u16 *, 0xF6), 0, 0x17);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 0x32) = (u16) M2C_FIELD(arg0, u16 *, 0xF6);
        M2C_FIELD(arg0, s16 *, 0xEC)                        = 0x1F5;
        return;
    }
    if (1 & ((s32) M2C_FIELD(arg0, u16 *, 0xF2) >> (temp_r2 - 1))) {
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s16 *, 0xEC)  = 0x1F6;
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0x148) = func_0205ad50(func_02094c4c() << 6, 0x01FF6210);
        if (func_0208c9fc(&func_0201c4a4, 3, 0x11, M2C_FIELD(arg0, u16 *, 0xF0), 0x1E) != 2) {
            func_0201ae88(M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0xE4));
            M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32),
                      4)(&data_02099be0, 0x71E, func_0208c9fc(&func_0201c4a4, 3, 0x11, M2C_FIELD(arg0, u16 *, 0xF0), 0x1E));
            M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4) = func_0201b7f4;
            return;
        }
    }
    M2C_FIELD(arg0, u16 *, 0xF0) = (u16) (M2C_FIELD(arg0, u16 *, 0xF0) + 1);
}
