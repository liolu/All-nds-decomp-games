/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK func_0201291c;
extern M2C_UNK func_02020c20;

void func_02020930(void *arg0) {
    if (arg0 == NULL) {
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 4) = &func_02020c20;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &func_0201291c;
    M2C_FIELD(arg0, s32 *, 0xD0)   = (s32) (M2C_FIELD(arg0, s32 *, 0xD0) | 0x800);
}
