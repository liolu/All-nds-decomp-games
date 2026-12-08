/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_ov038_021ae41c;

void func_ov038_0216be00(s32 arg0, s32 arg1) {
    M2C_FIELD(((arg0 * 0xC) + (s32) &data_ov038_021ae41c), s32 *, 0x4) = arg1;
}
