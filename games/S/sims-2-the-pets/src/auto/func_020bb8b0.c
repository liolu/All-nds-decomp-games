/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020bb6e4();                            /* extern */
M2C_UNK func_020bbe10();                 /* extern */
s32 func_020bcd5c();                                /* extern */
M2C_UNK func_020bcd70();                         /* extern */
extern void **data_0213c7e8;

void func_020bb8b0(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_020bcd5c();
    temp_r4 = *data_0213c7e8;
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_020bbe10(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_020bb6e4();
    func_020bcd70(temp_r5);
}
