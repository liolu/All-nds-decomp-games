#include "m2c.h"

M2C_UNK func_020168c0();                 /* extern */
M2C_UNK func_020169a4();                      /* extern */
M2C_UNK func_02016e58();                      /* extern */
M2C_UNK func_02016f10();                            /* extern */
M2C_UNK func_0201700c();                            /* extern */
M2C_UNK func_02017040();                            /* extern */
M2C_UNK func_0201734c();                      /* extern */
M2C_UNK func_02018088();                            /* extern */
extern M2C_UNK data_020d0020;

void func_02016dac(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_020d0020, void ***, 8);
    func_0201700c();
    func_0201734c(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_020168c0(temp_r0, temp_r4);
    }
    func_020169a4(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02016e58(temp_r4 + 0x9C);
    func_02017040();
    func_02016f10();
    func_02018088();
}
