#include "m2c.h"

M2C_UNK func_02092df4();                 /* extern */
M2C_UNK func_02092ed8();                      /* extern */
M2C_UNK func_02093474();                      /* extern */
M2C_UNK func_0209352c();                            /* extern */
M2C_UNK func_020937b0();                            /* extern */
M2C_UNK func_020937e4();                            /* extern */
M2C_UNK func_02093cc4();                      /* extern */
M2C_UNK func_02094ec0();                            /* extern */
extern M2C_UNK data_021d465c;

void func_020932f0(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(&data_021d465c, void ***, 8);
    func_020937b0();
    func_02093cc4(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_02092df4(temp_r0, temp_r4);
    }
    func_02092ed8(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_02093474(temp_r4 + 0x9C);
    func_020937e4();
    func_0209352c();
    func_02094ec0();
}
