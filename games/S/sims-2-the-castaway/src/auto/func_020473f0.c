#include "m2c.h"

M2C_UNK func_02047704();                            /* extern */
M2C_UNK func_0204f7f8(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_020a0774(void *);                      /* extern */
M2C_UNK func_020a9d44(s32);                         /* extern */
extern M2C_UNK data_020b99e4;

void *func_020473f0(void *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b99e4;
    func_02047704();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r4 != 0) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    temp_r4_2 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r4_2 != 0) {
        func_020a9d44(temp_r4_2);
        func_020997f8(temp_r4_2);
    }
    func_0204f7f8(arg0 + 0xD4);
    func_0205174c(arg0 + 0x78);
    func_0205174c(arg0 + 0x1C);
    func_020a0774(arg0);
    return arg0;
}
