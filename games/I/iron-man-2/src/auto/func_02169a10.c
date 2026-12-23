/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02169a28();                    /* extern */
M2C_UNK func_0216ae64();                            /* extern */
extern M2C_UNK data_021b61f4;

void func_02169a10(void) {
    func_0216ae64();
    func_02169a28(M2C_FIELD(&data_021b61f4, s32 *, 0x20), 0);
}
