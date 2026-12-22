/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_020845f8;
extern M2C_UNK data_02084678;

void func_020419ec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = &data_02084678;
    M2C_FIELD(arg0, s32 *, 0x4C)      = 9;
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &data_020845f8;
    M2C_FIELD(arg0, s32 *, 0x50)      = 5;
}
