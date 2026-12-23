/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02008308();                  /* extern */
M2C_UNK func_0201ae88();                         /* extern */
M2C_UNK func_0201b7f4();         /* extern */
s32 func_0205ad50();                        /* extern */
s32 func_0208b9e0();               /* extern */
M2C_UNK func_02092d60();            /* extern */
s32 func_02094c4c();                                /* extern */
extern M2C_UNK data_02099b70;
extern M2C_UNK data_020a7894;
extern M2C_UNK data_020bfed4;
extern M2C_UNK func_0201c1b8;

void func_0201c03c(void *arg0) {
    u16 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u16 *, 0xF0);
    if ((u32) temp_r2 > 0xDU) {
        M2C_FIELD(arg0, s16 *, 0xEC) = 0x1F5;
        return;
    }
    if (1 & ((s32) M2C_FIELD(arg0, u16 *, 0xF2) >> (temp_r2 - 1))) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x30);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 0xF0);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x2C), s16 *, 6) = (s16) (func_02008308(&data_020a7894, 0x96) + 0x96);
        func_02092d60(M2C_FIELD(arg0, void **, 0x2C) + 8, 0xFF, 6);
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s16 *, 0xEC)  = 0x1F6;
        M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0x148) = func_0205ad50(func_02094c4c() << 6, 0x01FF6210);
        if (func_0208b9e0(&func_0201c1b8, M2C_FIELD(arg0, void **, 0x2C)) != 2) {
            func_0201ae88(M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), s32 *, 0xE4));
            M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32),
                      4)(&data_02099b70, 0x661, func_0208b9e0(&func_0201c1b8, M2C_FIELD(arg0, void **, 0x2C)));
            M2C_FIELD(M2C_FIELD(&data_020bfed4, void **, 8), M2C_UNK(**)(M2C_UNK *, s32, s32), 4) = func_0201b7f4;
            return;
        }
    }
    M2C_FIELD(arg0, u16 *, 0xF0) = (u16) (M2C_FIELD(arg0, u16 *, 0xF0) + 1);
}
