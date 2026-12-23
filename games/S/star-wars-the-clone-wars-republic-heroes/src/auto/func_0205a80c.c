/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020570e4();                                /* extern */
M2C_UNK func_020570f8();                         /* extern */
M2C_UNK func_0205a4b4();                   /* extern */
extern s32 data_020b4cf4;
extern M2C_UNK data_020b4df4;
extern M2C_UNK data_020b4e40;

void func_0205a80c(void) {
    s32 temp_r4;

    temp_r4 = func_020570e4();
    if (data_020b4cf4 != 0) {
        data_020b4cf4                          = 0;
        M2C_FIELD(&data_020b4df4, s32 *, 0x6C) = 0;
        func_0205a4b4(&data_020b4e40);
    }
    func_020570f8(temp_r4);
}
