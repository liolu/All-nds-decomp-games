/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207a4a4();                                /* extern */
s32 func_0207c714();                                /* extern */
s32 func_0207c76c();                                /* extern */
s32 func_0207c810();                                /* extern */
M2C_UNK func_0207e0a8();                            /* extern */
M2C_UNK func_0207ff44();                            /* extern */
M2C_UNK func_02084c68();                            /* extern */
extern void *data_0217d820;

void func_0207e234(void) {
    void *temp_r4;

    if ((M2C_FIELD(data_0217d820, u8 *, 0xC) != 0) && (func_0207a4a4() == 0)) {
        temp_r4 = data_0217d820;
        if (M2C_FIELD(temp_r4, u16 *, 8) != func_0207c76c()) {
            M2C_FIELD(temp_r4, s32 *, 0x18) = 1;
        }
    }
    if ((M2C_FIELD(data_0217d820, u8 *, 0xC) != 0) && (func_0207c714() == 1)) {
        M2C_FIELD(data_0217d820, s32 *, 0x18) = 1;
    }
    if ((M2C_FIELD(data_0217d820, s32 *, 0x18) != 1) && (func_0207c810() != 1)) {
        return;
    }
    func_0207e0a8();
    func_02084c68();
    func_0207ff44();
}
