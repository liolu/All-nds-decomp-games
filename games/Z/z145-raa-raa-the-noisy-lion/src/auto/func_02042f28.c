/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202a284(); /* extern */
s32 func_0202b98c();                        /* extern */
extern M2C_UNK data_02073974;
extern M2C_UNK data_02073976;
extern s32 data_0207fa4c;

void func_02042f28(void *arg0) {
    s32 temp_r0;

    func_0202a284(0, 0, 2, 0x100, 0xC0, func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207fa4c), 0, 0, 0x100, 0xC0,
                  &data_02073974, 0x1F);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x74);
    if (temp_r0 == 0) {
        return;
    }
    func_0202a284(0, 0, 4, 0x100, 0x20, temp_r0, 0, 0, 0x100, 0x20, &data_02073976, 0x1F);
}
