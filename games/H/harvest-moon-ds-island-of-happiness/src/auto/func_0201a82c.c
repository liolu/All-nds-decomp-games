#include "m2c.h"

M2C_UNK func_0201a330();                 /* extern */
M2C_UNK func_0201a414();                      /* extern */
M2C_UNK func_0201a9b0();                      /* extern */
M2C_UNK func_0201aa68();                            /* extern */
M2C_UNK func_0201acec();                            /* extern */
M2C_UNK func_0201ad20();                            /* extern */
M2C_UNK func_0201b200();                      /* extern */
M2C_UNK func_0201c488();                            /* extern */
extern M2C_UNK data_020e94e0;

void func_0201a82c(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020e94e0, void ***, 8);
    func_0201acec();
    func_0201b200(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0201a330(temp_r0, temp_r4);
    }
    func_0201a414(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0201a9b0(temp_r4 + 0x9C);
    func_0201ad20();
    func_0201aa68();
    func_0201c488();
}
