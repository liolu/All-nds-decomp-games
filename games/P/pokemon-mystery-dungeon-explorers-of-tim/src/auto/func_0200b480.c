/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02001138();                /* extern */
M2C_UNK func_02003124();                /* extern */
M2C_UNK func_0200b584();                    /* extern */
extern s32 data_020a7e70;
extern M2C_UNK data_020a7e74;

void func_0200b480(void) {
    s16 var_r7;
    s32 temp_r0;

    temp_r0       = func_02001138(0x1F8, 0);
    data_020a7e70 = temp_r0;
    func_02003124(temp_r0, 0x1F8);
    var_r7 = 0;
    do {
        func_0200b584((var_r7 * 0x54) + data_020a7e70, *((M2C_UNK *) ((s8 *) &data_020a7e74 + (var_r7 * 4))));
        var_r7 += 1;
    } while ((s32) var_r7 < 6);
}
