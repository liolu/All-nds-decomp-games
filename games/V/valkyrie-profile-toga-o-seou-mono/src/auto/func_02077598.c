/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204e548();
void func_0204e454();
extern M2C_UNK data_020a9078;

void *func_02077598(void *arg0) {
    s32 temp_r0;
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a9078;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x10);
    if (temp_r1 != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0 != 0) {
            func_0204e548(temp_r0, temp_r1);
        } else {
            func_0204e454(temp_r1);
        }
    }
    return arg0;
}
