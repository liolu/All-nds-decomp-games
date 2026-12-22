/* compiler: 1.2/b56 */
#include "m2c.h"

s8 func_020196a0();                      /* extern */
void *func_0201aef0();                     /* extern */
s32 func_020d8b20();                                /* extern */
extern M2C_UNK data_02185224;
extern u8 data_022be5ac;

void func_020dabd0(void) {
    u8 temp_r5;
    void *temp_r4;

    temp_r5 = data_022be5ac;
    if (func_020d8b20() == 0) {
        return;
    }
    temp_r4                        = func_0201aef0(&data_02185224);
    M2C_FIELD(temp_r4, s8 *, 0x10) = func_020196a0(0, temp_r5);
}
