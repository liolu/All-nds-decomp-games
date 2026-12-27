#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_ov008_021adbc8();                      /* extern */
extern s32 data_ov008_021fcf50;

void func_ov008_021add68(void) {
    s32 temp_r5;

    temp_r5 = func_0201c04c();
    if (data_ov008_021fcf50 != 0) {
        do {
            func_ov008_021adbc8();
        } while (data_ov008_021fcf50 != 0);
    }
    func_0201c060(temp_r5);
}
