/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020622ec();                    /* extern */
s32 func_0206d1ec();                                /* extern */
M2C_UNK func_02078af8();                            /* extern */
extern M2C_UNK data_020c4338;

void func_02063ac0(void) {
    func_02078af8();
    M2C_FIELD(&data_020c4338, s32 *, 4) = func_0206d1ec();
    func_020622ec(9, 0xFFFE8515);
    *M2C_FIELD(&data_020c4338, s32 **, 0) = 0;
}
