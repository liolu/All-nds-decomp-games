/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02012a00();                   /* extern */
s32 func_02052f40();                       /* extern */
M2C_UNK func_02052f84();              /* extern */
M2C_UNK func_02062824();              /* extern */
M2C_UNK func_020629dc();                   /* extern */
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;

void func_0206b72c(void *arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x1C) != 0) && (func_02052f40(&data_021e1a3c) == 0x10)) {
        temp_r0                      = M2C_FIELD(arg0, s32 *, 0x20) + 1;
        M2C_FIELD(arg0, s32 *, 0x20) = temp_r0;
        if (temp_r0 == 0xA) {
            func_02052f84(&data_021e1a3c, 1);
            func_02062824(&data_021e1a48, 1);
            func_02012a00(&data_021818e4);
        }
        if (M2C_FIELD(arg0, s32 *, 0x20) == 0x46) {
            func_020629dc(&data_021e1a48);
        }
    }
}
