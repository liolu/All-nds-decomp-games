/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov005_021dfd4c;

void func_ov005_021b79ec(s32 arg0) {
    if (M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x24) != 0) {
        M2C_FIELD(&data_ov005_021dfd4c, s32 *, 0x28) = arg0;
    }
}
