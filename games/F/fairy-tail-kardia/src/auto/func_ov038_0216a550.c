/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae5ac;

void func_ov038_0216a550(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov038_021ae5ac, s32 *, 0x24) = arg0;
    M2C_FIELD(&data_ov038_021ae5ac, s32 *, 0x28) = arg1;
}
