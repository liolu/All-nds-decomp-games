/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov026_021592d8(M2C_UNK, M2C_UNK);

void func_ov026_02159690(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 3;
    func_ov026_021592d8(arg0, 0x2F);
}
