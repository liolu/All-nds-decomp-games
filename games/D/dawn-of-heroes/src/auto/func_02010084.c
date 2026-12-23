/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200fd64(); /* extern */
extern M2C_UNK data_020b0650;

void func_02010084(void) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(M2C_FIELD(&data_020b0650, void **, 0x20), s32 *, 0);
    if (temp_r1 != 0) {
        func_0200fd64(M2C_FIELD(&data_020b0650, void **, 0x20), 0, 0, 0, temp_r1,
                      M2C_FIELD(M2C_FIELD(&data_020b0650, void **, 0x20), s32 *, 4), 2);
    }
}
