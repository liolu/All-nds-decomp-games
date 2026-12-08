/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021aeb74;

void func_ov038_02179104(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aeb74, s32 *, 0x58) != 0) {
        M2C_FIELD(&data_ov038_021aeb74, s32 *, 0x5C) = arg0;
    }
}
