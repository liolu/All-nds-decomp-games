#include "m2c.h"

M2C_UNK func_0212bf90(s32, void *);                 /* extern */
M2C_UNK func_0212c074(void *);                      /* extern */
M2C_UNK func_0212c538(void *);                      /* extern */
M2C_UNK func_0212c5f0();                            /* extern */
M2C_UNK func_0212c6ec();                            /* extern */
M2C_UNK func_0212c720();                            /* extern */
M2C_UNK func_0212ca14(void *);                      /* extern */
M2C_UNK func_0212d4a8();                            /* extern */
extern void **data_022d0908;

void func_0212c48c(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_022d0908;
    func_0212c6ec();
    func_0212ca14(temp_r4);
    temp_r0 = M2C_FIELD(temp_r4, s32 *, 0x78);
    if (temp_r0 != 0) {
        func_0212bf90(temp_r0, temp_r4);
    }
    func_0212c074(temp_r4);
    M2C_FIELD(temp_r4, s32 *, 0x64) = 2;
    func_0212c538(temp_r4 + 0x9C);
    func_0212c720();
    func_0212c5f0();
    func_0212d4a8();
}
