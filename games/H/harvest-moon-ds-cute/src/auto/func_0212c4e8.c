#include "m2c.h"

M2C_UNK func_0212bee4(s32, void *);                 /* extern */
M2C_UNK func_0212c0bc();                            /* extern */
s32 func_0212d350();                                /* extern */
M2C_UNK func_0212d364(s32);                         /* extern */
extern void **data_022d0908;

void func_0212c4e8(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_0212d350();
    temp_r5 = *data_022d0908;
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_0212bee4(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_0212c0bc();
    func_0212d364(temp_r4);
}
