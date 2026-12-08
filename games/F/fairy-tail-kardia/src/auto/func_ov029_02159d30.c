/* compiler: 2.0/sp1p5 */
#include "engine.h"
#include "m2c.h"

void func_ov029_02159bb4(M2C_UNK, M2C_UNK);

void func_ov029_02159d30(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    *(M2C_UNK *) arg0 = 2;
    func_ov029_02159bb4(arg0, 0x0);
}
