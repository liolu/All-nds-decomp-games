#include "m2c.h"

s32 func_02005974();                                /* extern */
M2C_UNK func_020059b4();                         /* extern */
M2C_UNK func_02005a44();                     /* extern */
M2C_UNK func_02084000();                   /* extern */
extern M2C_UNK data_020aecb8;
extern M2C_UNK data_020aecf4;

void func_02072c28(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_020aecb8, s32 *, 0xA0) == 0) {
        return;
    }
    func_02084000(&data_020aecf4);
    temp_r4 = func_02005974();
    func_02005a44(2);
    func_020059b4(temp_r4);
}
