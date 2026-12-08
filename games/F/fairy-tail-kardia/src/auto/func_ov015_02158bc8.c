/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov015_02158a5c(M2C_UNK, M2C_UNK);

void func_ov015_02158bc8(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 2;
    func_ov015_02158a5c(arg0, 0x4);
}
