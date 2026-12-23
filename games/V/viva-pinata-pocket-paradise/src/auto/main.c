/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c884();                            /* extern */
extern M2C_UNK data_020a0b84;

void main(void) {
    M2C_FIELD(&data_020a0b84, s32 *, 0) = (s32) M2C_FIELD(&data_020a0b84, s32 *, 4);
    func_0200c884();
}
