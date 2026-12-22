/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02015ae4();                             /* extern */
extern u16 data_0210c1d8;
extern u16 data_0210c1e0;
extern s32 data_0210c234;

void func_02015a14(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        data_0210c234 = 3;
        return;
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) data_0210c1d8 > (u32) temp_r3) {
        data_0210c1d8 = temp_r3;
        data_0210c1e0 = 1 << (temp_ip - 1);
    } else if (data_0210c1d8 == temp_r3) {
        data_0210c1e0 |= 1 << (temp_ip - 1);
    }
    temp_r0 = func_02015ae4((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        data_0210c234 = 2;
        return;
    }
    if (temp_r0 != 2) {
        data_0210c234 = 3;
    }
}
