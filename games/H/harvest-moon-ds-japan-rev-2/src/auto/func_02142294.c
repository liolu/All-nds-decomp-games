/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_021420e0();                            /* extern */
s32 func_021435e4();                                /* extern */
M2C_UNK func_021435f8();                         /* extern */
extern void **data_022c0534;

void func_02142294(u16 *arg0) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4 = func_021435e4();
    temp_r2 = *data_022c0534;
    if (arg0 != NULL) {
        *arg0 |= (u16) (1 << M2C_FIELD(temp_r2, s32 *, 0x6C));
    }
    M2C_FIELD(temp_r2, s32 *, 0x64) = 0;
    func_021420e0();
    func_021435f8(temp_r4);
}
