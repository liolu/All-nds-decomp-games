/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov027_02158bd4(M2C_UNK, M2C_UNK);

void func_ov027_02158eac(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 3;
    func_ov027_02158bd4(arg0, 0x33);
}
