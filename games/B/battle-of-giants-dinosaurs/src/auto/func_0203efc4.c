/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203efdc();                    /* extern */
M2C_UNK func_0203ffe0();                            /* extern */
extern M2C_UNK data_020c25fc;

void func_0203efc4(void) {
    func_0203ffe0();
    func_0203efdc(M2C_FIELD(&data_020c25fc, s32 *, 0x28), 0);
}
