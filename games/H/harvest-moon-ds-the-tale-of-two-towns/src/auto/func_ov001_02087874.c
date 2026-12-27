/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa5e0();             /* extern */
s32 func_02003640();                                /* extern */
u32 func_0200c0e4();                                /* extern */
s32 func_0200c0f4();                                /* extern */
u32 func_0200c104();                                /* extern */
void *func_ov001_020e2290();                      /* extern */
M2C_UNK func_ov001_0212fd9c();                   /* extern */
s32 func_ov001_0212fde0();                       /* extern */
extern void *data_02052694;

void func_ov001_02087874(void) {
    s32 var_r1;
    u8 temp_r0_2;
    void *temp_r0;
    void *temp_r5;

    temp_r0                               = func_ov001_020e2290(M2C_FIELD(data_02052694, u8 *, 0x65));
    temp_r5                               = data_02052694;
    M2C_FIELD(temp_r5, s16 *, 0x5C)       = 2;
    M2C_FIELD(data_02052694, s16 *, 0x5A) = 0x1E;
    M2C_FIELD(data_02052694, s16 *, 0x6A) = (s16) ((func_02003640() & 0x7F) + 0x3C);
    func_01ffa5e0(data_02052694 + 0x20, 0x15);
    M2C_FIELD(temp_r5, s32 *, 0)   = 0x1F000;
    M2C_FIELD(temp_r5, s32 *, 4)   = 0x20000;
    M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s8 *, 0x20) = 0;
    if (func_ov001_0212fde0(0x534) != 0) {
        return;
    }
    if ((func_0200c0e4() < 1U) && (func_0200c0f4() == 0) && (func_0200c104() <= 3U)) {
        return;
    }
    temp_r0_2 = M2C_FIELD(data_02052694, u8 *, 0x65);
    if ((u32) temp_r0_2 < 9U) {
        return;
    }
    if ((u32) temp_r0_2 > 0xBU) {
        return;
    }
    var_r1 = 0;
loop_13:
    if (M2C_FIELD((temp_r0 + (var_r1 * 2)), u16 *, 6) != 0x2A) {
        func_ov001_0212fd9c(0x534);
        return;
    }
    var_r1 += 1;
    if (var_r1 >= 6) {
        return;
    }
    goto loop_13;
}
