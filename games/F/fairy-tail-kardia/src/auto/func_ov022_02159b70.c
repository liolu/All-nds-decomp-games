/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov022_02159a8c(M2C_UNK, M2C_UNK);

void func_ov022_02159b70(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 1;
    func_ov022_02159a8c(arg0, 0x0);
}
