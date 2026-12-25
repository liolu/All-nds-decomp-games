/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204c80c();
void func_ov009_020c4e1c();
extern M2C_UNK data_ov009_020c9044;

s32 func_ov009_020be144(s32 arg0) {
    func_0204c80c(arg0);
    *(M2C_UNK *) arg0 = &data_ov009_020c9044;
    func_ov009_020c4e1c(arg0 + 0x10);
    return arg0;
}
