#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
void *func_02025aec();                              /* extern */
s32 func_02025afc();                                /* extern */

s32 func_02026040(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0201c04c();
    temp_r0 = func_02025afc();
    if (temp_r0 != 0) {
        func_0201c060(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_02025aec(), s32 *, 0xC8) = arg0;
    func_0201c060(temp_r5);
    return 0;
}
