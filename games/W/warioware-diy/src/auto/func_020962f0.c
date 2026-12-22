#include "m2c.h"

M2C_UNK func_02093bcc();                   /* extern */
M2C_UNK func_02096350();                            /* extern */
M2C_UNK func_02096a60();                            /* extern */
extern s32 data_021d4a00;
extern M2C_UNK data_021d4a04;

void func_020962f0(void) {
    if (data_021d4a00 != 0) {
        return;
    }
    data_021d4a00 = 1;
    func_02093bcc(&data_021d4a04);
    func_02096350();
    func_02096a60();
}
