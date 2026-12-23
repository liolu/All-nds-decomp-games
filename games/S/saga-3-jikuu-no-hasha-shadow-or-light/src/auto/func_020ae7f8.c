/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020adfb8();                 /* extern */
extern s32 data_021155d4;

s32 func_020ae7f8(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        temp_r3 = M2C_FIELD(arg0, s32 *, 0x24);
        if (temp_r3 != arg1) {
            func_020adfb8(arg0, (data_021155d4 | temp_r3) & ~arg1);
            M2C_FIELD(arg0, s32 *, 0x24) = arg1;
            M2C_FIELD(arg0, s32 *, 0xA0) = (s32) (0x100 | M2C_FIELD(arg0, s32 *, 0xA0));
        }
        return 1;
    }
    return 0;
}
