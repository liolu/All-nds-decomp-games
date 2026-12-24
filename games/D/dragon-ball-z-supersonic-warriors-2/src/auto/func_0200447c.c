/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0200247c();                                /* extern */
M2C_UNK func_02008798(s32);                         /* extern */
s32 func_020087cc(M2C_UNK);                         /* extern */
M2C_UNK func_020ab71c(s32, s32, M2C_UNK);           /* extern */
extern u8 data_020d53e8;
extern void *data_020d53f0;

s32 func_0200447c(void) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (data_020d53e8 != 0xFF) {
        return 1;
    }
    temp_r0_2 = func_020087cc(0x1F4);
    if (temp_r0_2 == 0) {
        return 2;
    }
    temp_r0 = M2C_FIELD(data_020d53f0, s32(**)(s32, M2C_UNK, M2C_UNK), 0x10)(temp_r0_2, 0x1F4, 0);
    if (temp_r0 != 0) {
        func_02008798(temp_r0_2);
        return temp_r0;
    }
    func_020ab71c(temp_r0_2, func_0200247c(), 0x1F4);
    func_02008798(temp_r0_2);
    return 0;
}
