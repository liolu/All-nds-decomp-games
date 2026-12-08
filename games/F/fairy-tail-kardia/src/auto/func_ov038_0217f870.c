/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021aeea8;

void func_ov038_0217f870(s32 arg0) {
    if (M2C_FIELD(&data_ov038_021aeea8, s32 *, 0xC) != 0) {
        M2C_FIELD(&data_ov038_021aeea8, s32 *, 0x30) = arg0;
    }
}
