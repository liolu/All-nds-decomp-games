/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021aeb54;

void func_ov038_02175cf4(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aeb54, s32 *, 0x4) != 0) {
        M2C_FIELD(&data_ov038_021aeb54, s32 *, 0x10) = arg0;
    }
}
