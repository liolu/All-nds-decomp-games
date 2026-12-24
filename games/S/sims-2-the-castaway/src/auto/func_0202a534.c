#include "m2c.h"

M2C_UNK func_0202aac8();                            /* extern */
M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */
M2C_UNK func_020a9d44(s32);                         /* extern */
extern M2C_UNK data_020b9204;

void *func_0202a534(void *arg0) {
    s32 temp_r4;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b9204;
    func_0202aac8();
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x14);
    if (temp_r4 != 0) {
        func_020a9d44(temp_r4);
        func_020997f8(temp_r4);
    }
    func_02050758(arg0 + 0x268);
    func_02050758(arg0 + 0x1E4);
    func_02050758(arg0 + 0x154);
    func_02050758(arg0 + 0xD0);
    func_0205174c(arg0 + 0x74);
    func_0205174c(arg0 + 0x18);
    func_0203c188(arg0);
    return arg0;
}
