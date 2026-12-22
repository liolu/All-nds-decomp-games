/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206c888();                            /* extern */
M2C_UNK func_0206cadc();                 /* extern */
s32 func_0206e7fc();                                /* extern */
M2C_UNK func_0206e810();                         /* extern */
extern void **data_022b8364;

void func_0206c344(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_0206e7fc();
    temp_r4 = *data_022b8364;
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_0206cadc(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_0206c888();
    func_0206e810(temp_r5);
}
