/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK func_ov000_021db0a4;

void func_02076278(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xD) == 0) {
        M2C_FIELD(arg0, M2C_UNK **, 4) = &func_ov000_021db0a4;
        M2C_FIELD(arg0, u8 *, 0xD)     = (u8) (M2C_FIELD(arg0, u8 *, 0xD) + 1);
    }
}
