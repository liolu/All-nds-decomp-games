/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

void func_02017e64();
s32 func_0200f2c4();                       /* extern */
extern void *data_020c6274;
extern M2C_UNK func_02016f28;

s32 func_020167a4(s32 arg0, s32 arg1) {
    func_02017e64();
    M2C_FIELD(data_020c6274, s32 *, 0) = arg1;
    M2C_FIELD(data_020c6274, s32 *, 4) = arg0;
    if (func_0200f2c4(&func_02016f28) != 2) {
        M2C_FIELD(data_020c6274, s32 *, 0) = 4;
        return 1;
    }
    return 0;
}
