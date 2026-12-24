/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0207d704();                             /* extern */
M2C_UNK func_0207ead0();                         /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern u16 data_020e063c;
extern u16 data_020e0650;

void func_0207d638(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r1;
    u16 temp_r3;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        func_0207ead0(temp_r1);
        func_0207eaf4(9);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) data_020e0650 > (u32) temp_r3) {
        data_020e0650 = temp_r3;
        data_020e063c = 1 << (temp_ip - 1);
    } else if (data_020e0650 == temp_r3) {
        data_020e063c |= 1 << (temp_ip - 1);
    }
    temp_r0 = func_0207d704((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_0207eaf4(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_0207eaf4(9);
}
