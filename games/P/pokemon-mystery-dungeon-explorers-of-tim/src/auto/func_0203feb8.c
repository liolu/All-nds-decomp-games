#include "m2c.h"

M2C_UNK func_0200b3e4(); /* extern */
s32 func_0203f194();           /* extern */
M2C_UNK func_0203f2dc();   /* extern */
M2C_UNK func_0203f3f0();  /* extern */
M2C_UNK func_02040190();                            /* extern */
extern M2C_UNK data_02091e60;

void func_0203feb8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0203f194(0, arg0, 0);
    temp_r0 = func_0203f194(0, arg0, 1);
    func_0200b3e4(9, &data_02091e60, arg0, temp_r5, temp_r0, arg1, arg2);
    if (arg0 == 3) {
        if ((arg1 == temp_r5) && (arg2 == temp_r0)) {

        } else {
            func_0203f2dc(0, 0x2C, 0);
        }
    }
    func_0203f3f0(0, arg0, 0, arg1);
    func_0203f3f0(0, arg0, 1, arg2);
    func_02040190();
}
