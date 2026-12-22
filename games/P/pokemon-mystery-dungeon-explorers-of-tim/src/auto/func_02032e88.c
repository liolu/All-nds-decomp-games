/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02023630();                          /* extern */
s32 func_0202365c();                                /* extern */
s8 func_02023ab8(); /* extern */
extern M2C_UNK data_02090bbc;
extern M2C_UNK data_020a8598;
extern M2C_UNK func_02032b18;

void func_02032e88(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F3) == -2) {
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s16 *, 0x604) = 0x2A6;
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x608) = 0x10;
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F8) =
            func_02023ab8(&data_02090bbc, 0x1833, M2C_FIELD(&data_020a8598, void **, 4) + 0x5FC, &func_02032b18, 0x11, 8);
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s32 *, 0x5F4) = 2;
        return;
    }
    if (func_0202365c() == 0) {
        func_02023630(M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F3));
        M2C_FIELD(M2C_FIELD(&data_020a8598, void **, 4), s8 *, 0x5F3) = -2;
    }
}
