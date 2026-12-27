#include "m2c.h"

M2C_UNK func_0202c0d4();                   /* extern */
M2C_UNK func_0202dff8();                            /* extern */
M2C_UNK func_0202e708();                            /* extern */
extern s32 data_02101450;
extern M2C_UNK data_02101454;

void func_0202df98(void) {
    if (data_02101450 != 0) {
        return;
    }
    data_02101450 = 1;
    func_0202c0d4(&data_02101454);
    func_0202dff8();
    func_0202e708();
}
