/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02006a54();
extern M2C_UNK data_020a9d80;

s32 func_02005574(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0                                = func_02006a40();
    temp_r4                                = M2C_FIELD(&data_020a9d80, s32 *, 0x30);
    M2C_FIELD(&data_020a9d80, s32 *, 0x30) = arg0;
    func_02006a54(temp_r0);
    return temp_r4;
}
