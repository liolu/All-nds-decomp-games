/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void **func_020013c4();               /* extern */
s32 func_02053014();                     /* extern */
void **func_0206dbfc();                             /* extern */
extern M2C_UNK data_027e0154;

void func_02052f90(void *arg0, s32 arg1) {
    void **temp_r0;
    void **temp_r0_2;
    void **var_r0;

    if ((M2C_FIELD(arg0, void ***, 0xC18) == NULL) && ((arg1 == 0x10) || (arg1 == -1) || (arg1 == 0x23)) &&
        (func_02053014(arg0, M2C_FIELD(arg0, s32 *, 0xC70)) != 0)) {
        var_r0 = func_020013c4(&data_027e0154, 0x650);
        if (var_r0 != NULL) {
            var_r0 = func_0206dbfc();
        }
        M2C_FIELD(arg0, void ***, 0xC18) = var_r0;
        M2C_FIELD(*M2C_FIELD(arg0, void ***, 0xC18), M2C_UNK(**)(), 0x58)(M2C_FIELD(arg0, void ***, 0xC18));
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0xC70) == 0x10) {
        temp_r0 = M2C_FIELD(arg0, void ***, 0xC18);
        if (temp_r0 != NULL) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(), 0x5C)(temp_r0);
            temp_r0_2 = M2C_FIELD(arg0, void ***, 0xC18);
            if (temp_r0_2 != NULL) {
                M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
            }
            M2C_FIELD(arg0, void ***, 0xC18) = NULL;
        }
    }
}
