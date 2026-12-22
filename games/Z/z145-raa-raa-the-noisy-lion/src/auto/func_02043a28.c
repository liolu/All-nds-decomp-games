/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202a284(); /* extern */
s32 func_0202b98c();                        /* extern */
extern M2C_UNK data_02073b20;
extern M2C_UNK data_02073b24;
extern s32 data_0207fa4c;

void func_02043a28(void *arg0) {
    func_0202a284(0, 0, 2, 0x100, 0xC0, func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207fa4c), 0, 0, 0x100, 0xC0,
                  &data_02073b24, 0x1F);
    func_0202a284(0, 0xA0, 3, 0x100, 0x20,
                  M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x60) * 0x1C) + M2C_FIELD(arg0, s32 *, 0x6C)), s32 *, 4), 0, 0, 0x100,
                  0x20, &data_02073b20, 0x1F);
}
