#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                   /* extern */
s32 func_ov005_021743a8();                       /* extern */
extern M2C_UNK data_ov005_0218dac0;

void func_ov005_02174444(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r1;
    u16 temp_r3;

    temp_r1 = M2C_FIELD(arg0, u16 *, 2);
    if (temp_r1 != 0) {
        func_ov005_02173620(temp_r1);
        func_ov005_02173610(9);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_ov005_0218dac0, u16 *, 4) > (u32) temp_r3) {
        M2C_FIELD(&data_ov005_0218dac0, u16 *, 4)   = temp_r3;
        M2C_FIELD(&data_ov005_0218dac0, u16 *, 0xA) = (u16) (1 << (temp_ip - 1));
    } else if (M2C_FIELD(&data_ov005_0218dac0, u16 *, 4) == temp_r3) {
        M2C_FIELD(&data_ov005_0218dac0, u16 *, 0xA) =
            (u16) (M2C_FIELD(&data_ov005_0218dac0, u16 *, 0xA) | (1 << (temp_ip - 1)));
    }
    temp_r0 = func_ov005_021743a8((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_ov005_02173610(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_ov005_02173610(9);
}
