#include "m2c.h"

s32 func_020903f4();
s32 func_02090328();
void func_0208fec0(void *arg0) {
    s32 sp0[4];
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r0;
    u32 var_r5;
    u8 var_r1;
    void *temp_ip;

    if (M2C_FIELD(arg0, u8 *, 0x256) == 0xFF) {
        return;
    }
    temp_r5 = func_020903f4(arg0);
    var_r0  = func_02090328(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x25B) != 0) {
        var_r1 = temp_r5 | 0xC0;
        var_r0 = (s32) (u8) (var_r0 - 0x18);
    } else if (((u32) (M2C_FIELD(arg0, s32 *, 0x23C) << 8) >> 0x1F) == 0) {
        var_r1 = temp_r5 | 0x80;
    } else {
        var_r1 = temp_r5 & ~0x80;
        var_r0 = (s32) (u8) (var_r0 + 0x14);
    }
    (*(s32 *) sp0)            = M2C_FIELD(arg0, void **, 0);
    M2C_FIELD(sp0, s32 *, 4)  = M2C_FIELD(arg0, s32 *, 4);
    M2C_FIELD(sp0, s32 *, 8)  = M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(sp0, s32 *, 12) = M2C_FIELD(arg0, s32 *, 0x10);
    var_r5                    = 0;
    do {
        temp_ip = (sp0)[var_r5];
        if (temp_ip != 0) {
            temp_r2                        = var_r5 + (var_r5 >> 0x1F);
            M2C_FIELD(temp_ip, s8 *, 0x21) = (s8) (var_r1 + (temp_r2 >> 1));
            M2C_FIELD(temp_ip, s8 *, 0x20) = (s8) (var_r0 + (3 - (temp_r2 >> 1)));
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 4);
}
