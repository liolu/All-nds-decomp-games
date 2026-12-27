#include "m2c.h"

M2C_UNK func_02001178();                     /* extern */
M2C_UNK func_020011dc();                            /* extern */
s32 func_02002440();                             /* extern */
extern M2C_UNK data_0205ef18;
extern M2C_UNK data_02067a20;

void func_020024dc(void *arg0) {
    s32 temp_r0;
    u16 temp_ip;
    u16 temp_r3;

    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_020011dc();
        func_02001178(9);
        return;
    }
    if (M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x28) != NULL) {
        M2C_FIELD(&data_02067a20, M2C_UNK(**)(M2C_UNK *, u16, u16), 0x28)(&data_0205ef18, M2C_FIELD(arg0, u16 *, 8),
                                                                          M2C_FIELD(arg0, u16 *, 0xA));
    }
    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA);
    temp_ip = M2C_FIELD(arg0, u16 *, 8);
    if ((u32) M2C_FIELD(&data_02067a20, u16 *, 0) > (u32) temp_r3) {
        M2C_FIELD(&data_02067a20, u16 *, 0) = temp_r3;
        M2C_FIELD(&data_02067a20, u16 *, 2) = (u16) (1 << (temp_ip - 1));
    } else if (M2C_FIELD(&data_02067a20, u16 *, 0) == temp_r3) {
        M2C_FIELD(&data_02067a20, u16 *, 2) = (u16) (M2C_FIELD(&data_02067a20, u16 *, 2) | (1 << (temp_ip - 1)));
    }
    temp_r0 = func_02002440((u16) (temp_ip + 1));
    if (temp_r0 == 0x18) {
        func_02001178(7);
        return;
    }
    if (temp_r0 == 2) {
        return;
    }
    func_02001178(9);
}
