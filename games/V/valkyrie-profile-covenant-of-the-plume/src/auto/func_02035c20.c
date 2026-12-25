/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0202ce80();
extern M2C_UNK data_02098dd0;

s64 func_02035c20(s32 arg0, void *arg1) {
    if (arg1 == 0) {
        func_0202ce80(0, &data_02098dd0);
        return -1;
    }
    return (u32) (M2C_FIELD(arg1, s32 *, 0x28) - M2C_FIELD(arg1, s32 *, 0x24));
}
