/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae41c;

s32 func_ov038_0216be18(s32 arg0) {
    return M2C_FIELD(((arg0 * 0xC) + (s32) &data_ov038_021ae41c), s32 *, 0x4);
}
