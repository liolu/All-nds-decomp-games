/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204e548();
void func_0207fe74();
extern s32 data_020b8a98;

void func_ov003_020c5c28(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x224);
    if (temp_r1 != 0) {
        func_0204e548(data_020b8a98, temp_r1);
        M2C_FIELD(arg0, s32 *, 0x224) = 0;
    }
    func_0207fe74(arg0, arg1);
}
