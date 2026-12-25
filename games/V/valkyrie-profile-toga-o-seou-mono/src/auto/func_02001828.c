/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02006f08();
s32 func_02006a40();
s32 func_02006a54();
extern M2C_UNK data_02096700;

s32 func_02001828(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = M2C_FIELD(&data_02096700, s32 *, 4);
    if (temp_r4 != -1) {
        func_02006f08(temp_r4);
    }
    temp_r0                             = func_02006a40();
    M2C_FIELD(&data_02096700, s32 *, 4) = arg0;
    func_02006a54(temp_r0);
    return temp_r4;
}
