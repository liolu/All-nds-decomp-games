/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02026adc();                            /* extern */
extern M2C_UNK data_0205ade8;

void func_02027fb8(void) {
    if (M2C_FIELD(&data_0205ade8, s32 *, 0x20) == 0) {
        return;
    }
    func_02026adc();
}
