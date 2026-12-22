#include "m2c.h"

s32 func_02001138();                    /* extern */
M2C_UNK func_02022288();                            /* extern */
extern s32 data_020a846c;

void func_02022260(void) {
    data_020a846c = func_02001138(0x488, 0);
    func_02022288();
}
