#include "m2c.h"

M2C_UNK func_0203c188(void *);                      /* extern */
M2C_UNK func_02040f70();                            /* extern */
M2C_UNK func_0204f7f8(void *);                      /* extern */
M2C_UNK func_02050758(void *);                      /* extern */
M2C_UNK func_0205174c(void *);                      /* extern */
void *func_0206bc80();                              /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_020a9d44(void *);                      /* extern */
extern M2C_UNK data_020b96c8;

void *func_02040c30(void *arg0) {
    void *temp_r5;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b96c8;
    func_02040f70();
    temp_r5 = M2C_FIELD(arg0, void **, 0x14);
    if (temp_r5 != NULL) {
        func_020a9d44(temp_r5);
        func_020997f8(temp_r5);
    }
    if (M2C_FIELD(arg0, u16 *, 4) & 0x20) {
        M2C_FIELD(func_0206bc80(), s32 *, 8) = 2;
    }
    func_0205174c(arg0 + 0x6F0);
    func_0204f7f8(arg0 + 0x688);
    func_0205174c(arg0 + 0x62C);
    func_0205174c(arg0 + 0x5D0);
    func_02050758(arg0 + 0x54C);
    func_02050758(arg0 + 0x4C8);
    func_02085a0c(arg0 + 0x33C, 3, 0x84, func_02050758);
    func_0205174c(arg0 + 0x2E0);
    func_0205174c(arg0 + 0x284);
    func_02050758(arg0 + 0x200);
    func_02050758(arg0 + 0x17C);
    func_0205174c(arg0 + 0x120);
    func_02050758(arg0 + 0x9C);
    func_02050758(arg0 + 0x18);
    func_0203c188(arg0);
    func_020997f8(arg0);
    return arg0;
}
