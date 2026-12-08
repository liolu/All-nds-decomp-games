/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov026_0215b810(M2C_UNK, M2C_UNK);

void func_ov026_0215b978(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 2;
    func_ov026_0215b810(arg0, 0x28);
}
