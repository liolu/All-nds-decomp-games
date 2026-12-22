#include "m2c.h"

s8 *func_02001138();                /* extern */
s8 func_02026fdc();                          /* extern */
M2C_UNK func_020270d8();   /* extern */
extern s8 *data_020a8674;

s32 func_0203dd94(void) {
    data_020a8674  = func_02001138(1, 8);
    *data_020a8674 = func_02026fdc(0);
    func_020270d8(*data_020a8674, 0x408, 0x204, 0);
    return 1;
}
