/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov005_021665c8(M2C_UNK);

void func_ov005_021662f8(s32 arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x4) = arg1;
    func_ov005_021665c8(arg0);
}
