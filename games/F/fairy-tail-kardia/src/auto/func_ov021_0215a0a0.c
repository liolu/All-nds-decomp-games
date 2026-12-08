/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov021_02159f88(M2C_UNK, M2C_UNK);

void func_ov021_0215a0a0(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 1;
    func_ov021_02159f88(arg0, 0x0);
}
