/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
s32 func_0201328c();
s32 func_02007a04();
extern s32 data_020d97a0;
extern M2C_UNK data_020d9850;

s32 func_02013200(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = func_02006e9c();
    if (data_020d97a0 != 1) {
        func_02006eb0(temp_r0);
        return 0;
    }
    temp_r0_2 = func_0201328c();
    if ((temp_r0_2 == 0) || (*(M2C_UNK *) temp_r0_2 != 0)) {
        func_02006eb0(temp_r0);
        return 0;
    }
    func_02007a04(arg0, &data_020d9850, 0x9C);
    func_02006eb0(temp_r0);
    return 1;
}
