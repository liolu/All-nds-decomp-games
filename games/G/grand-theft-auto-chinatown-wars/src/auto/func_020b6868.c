/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b6788();                 /* extern */
void *func_020b68f0();                              /* extern */
s32 func_020b6a84();                        /* extern */
s32 func_020b6d48();                       /* extern */
extern M2C_UNK data_021ec8b0;

void func_020b6868(s32 arg0, s8 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_r0;

    temp_r0 = func_020b68f0();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s8 *, 9) = arg1;
        func_020b6788(temp_r0, arg2);
        M2C_FIELD(temp_r0, s16 *, 0) = (s16) arg4;
        M2C_FIELD(temp_r0, u16 *, 2) = (u16) (arg3 + M2C_FIELD(temp_r0, u16 *, 2));
        if (arg1 == 0) {
            M2C_FIELD(temp_r0, s32 *, 4) = func_020b6a84(func_020b6d48(&data_021ec8b0), arg2);
        }
    }
}
