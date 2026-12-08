/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov028_02158f4c(M2C_UNK, M2C_UNK);

void func_ov028_021591d8(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 3;
    func_ov028_02158f4c(arg0, 0x17);
}
