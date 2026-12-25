/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0204c340();
s32 func_0204c2a0();
s32 func_02048ee0();
extern M2C_UNK data_0209f4bc;
extern u8 data_020b8054;

s32 func_0204bf68(s32 arg0) {
    s32 temp_r0;

    if (data_020b8054 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 0x2C), M2C_FIELD(&data_0209f4bc, s32 *, 4));
        return 0;
    }
    if (arg0 == 0) {
        func_0204c340(M2C_FIELD(&data_0209f4bc, s32 *, 0x2C), M2C_FIELD(&data_0209f4bc, s32 *, 0x14));
        return 0;
    }
    temp_r0 = func_02048ee0(*(s32 *) func_0204c2a0(arg0));
    if (temp_r0 == 0) {
        return 0;
    } else if (temp_r0 == 1) {
        return 1;
    } else if (temp_r0 == 2) {
        return 2;
    } else if (temp_r0 == 3) {
        return 3;
    } else {
        return 0;
    }
}
