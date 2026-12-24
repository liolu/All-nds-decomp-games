/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_0207ead0();
extern M2C_UNK (*data_020e0680)(u16, s32, u16);

void func_0207d8fc(s32 arg0) {
    u16 temp_r0;
    u16 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r0 != 0) {
        func_0207ead0(temp_r0);
        return;
    }
    if (data_020e0680 == 0) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, u16 *, 4);
    if (temp_r0_2 == 21) {
        data_020e0680(M2C_FIELD(arg0, u16 *, 0x12), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u16 *, 0x10));
        return;
    } else if (temp_r0_2 == 9) {
        data_020e0680(M2C_FIELD(arg0, u16 *, 0x12), 0, 0U);
        return;
    }
}
