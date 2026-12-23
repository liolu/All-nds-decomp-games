/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_020488dc();                   /* extern */
extern s32 data_020c5b48;
extern M2C_UNK data_020c5c48;
extern M2C_UNK data_020c5c94;

void func_02048b3c(void) {
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    if (data_020c5b48 != 0) {
        data_020c5b48                          = 0;
        M2C_FIELD(&data_020c5c48, s32 *, 0x6C) = 0;
        func_020488dc(&data_020c5c94);
    }
    func_0203fff4(temp_r4);
}
