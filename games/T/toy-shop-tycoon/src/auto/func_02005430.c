#include "m2c.h"

M2C_UNK func_02004e3c();                 /* extern */
M2C_UNK func_02005014();                            /* extern */
s32 func_02006bf4();                                /* extern */
M2C_UNK func_02006c08();                         /* extern */
extern M2C_UNK data_02081a68;

void func_02005430(s32 arg0) {
    s32 temp_r4;
    void *temp_r5;

    temp_r4 = func_02006bf4();
    temp_r5 = *M2C_FIELD(&data_02081a68, void ***, 8);
    if (arg0 != 0) {
        M2C_FIELD(temp_r5, s32 *, 0x78) = arg0;
        func_02004e3c(arg0, temp_r5);
    }
    M2C_FIELD(temp_r5, s32 *, 0x64) = 0;
    func_02005014();
    func_02006c08(temp_r4);
}
