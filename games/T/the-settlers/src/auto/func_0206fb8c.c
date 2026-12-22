#include "m2c.h"

M2C_UNK func_02013438(); /* extern */
M2C_UNK func_02022864();                            /* extern */
extern s32 data_0209b11c;
extern s16 data_020aec1c;
extern s32 data_020aec74;
extern s32 data_020aeca0;
extern M2C_UNK func_0206fc0c;

void *func_0206fb8c(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_02013438(temp_r0, 0x24, 8, &func_0206fc0c);
        M2C_FIELD(arg0, s32 *, 8) = 0;
        data_020aeca0             = 0;
        data_020aec74             = 0;
        data_020aec1c             = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        func_02022864();
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        data_0209b11c               = 0;
    }
    return arg0;
}
