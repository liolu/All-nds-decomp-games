/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov004_0207b10c;

s32 func_ov004_02067f34(void) {
    return M2C_FIELD(M2C_FIELD(&data_ov004_0207b10c, void **, 0xC), s32 *, 12);
}
