/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02063724();                            /* extern */
extern M2C_UNK data_027e0000;

void func_02054b0c(void) {
    func_02063724();
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (1 | M2C_FIELD(&data_027e0000, s32 *, 0x3FF8));
}
