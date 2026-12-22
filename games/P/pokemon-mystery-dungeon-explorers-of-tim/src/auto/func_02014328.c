#include "m2c.h"

s32 func_02001138();                    /* extern */
M2C_UNK func_02003124();                    /* extern */
M2C_UNK func_02014358();                            /* extern */
extern s32 data_020a8324;

void func_02014328(void) {
    s32 temp_r0;

    temp_r0       = func_02001138(0x2320, 0);
    data_020a8324 = temp_r0;
    func_02003124(temp_r0, 0x2320);
    func_02014358();
}
