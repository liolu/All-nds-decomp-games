/* compiler: 1.2/sp3 */
#include "m2c.h"

extern M2C_UNK data_ov003_022b1368;

void func_ov003_022986f4(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x28) =
        (s32) M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x24);
    M2C_FIELD(M2C_FIELD(&data_ov003_022b1368, void **, 4), s32 *, 0x24) = arg0;
}
