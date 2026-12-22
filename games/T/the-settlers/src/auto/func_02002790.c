/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002b88();                            /* extern */
M2C_UNK func_02002ddc();                 /* extern */
s32 func_02004730();                                /* extern */
M2C_UNK func_02004744();                         /* extern */
extern void **data_020922d8;

void func_02002790(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_02004730();
    temp_r4 = *data_020922d8;
    if (arg0 != 0) {
        M2C_FIELD(temp_r4, s32 *, 0x78) = arg0;
        func_02002ddc(arg0, temp_r4);
    }
    M2C_FIELD(temp_r4, s32 *, 0x64) = 0;
    func_02002b88();
    func_02004744(temp_r5);
}
