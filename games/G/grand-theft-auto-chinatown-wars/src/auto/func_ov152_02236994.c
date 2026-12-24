/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020076fc();   /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_ov152_022369d8();                /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov152_0223a6e8;

void func_ov152_02236994(void *arg0) {
    s32 temp_r0;

    func_020076fc(&data_027e0118, 1, &data_ov152_0223a6e8);
    func_ov152_022369d8(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x144);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 1);
    }
}
