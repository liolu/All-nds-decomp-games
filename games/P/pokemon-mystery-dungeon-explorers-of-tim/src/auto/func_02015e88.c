#include "m2c.h"

s32 func_02001138();                    /* extern */
M2C_UNK func_02003124();                    /* extern */
M2C_UNK func_02015b14();                         /* extern */
extern M2C_UNK data_020a833c;

void func_02015e88(void) {
    s32 temp_r0;

    temp_r0                             = func_02001138(0x1510, 0);
    M2C_FIELD(&data_020a833c, s32 *, 4) = temp_r0;
    func_02003124(temp_r0, 0x1510);
    func_02015b14(M2C_FIELD(&data_020a833c, s32 *, 4));
}
