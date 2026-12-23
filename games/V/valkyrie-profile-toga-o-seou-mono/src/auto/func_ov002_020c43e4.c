#include "m2c.h"

M2C_UNK func_020101b4();    /* extern */
s32 func_ov002_020eb7ac();                  /* extern */
extern M2C_UNK data_020bafe8;
extern M2C_UNK data_020bcc00;

void func_ov002_020c43e4(s32 arg0, void *arg1, void *arg2, s16 arg3) {
    s32 temp_r0;
    s32 temp_r4;
    s32 var_r1;

    func_020101b4(arg1, 0, 0x80);
    M2C_FIELD(arg1, s32 *, 0x34)   = 0;
    M2C_FIELD(arg1, void **, 0x14) = arg2;
    M2C_FIELD(arg1, s16 *, 0x38)   = arg3;
    M2C_FIELD(arg1, s8 *, 0x44)    = (s8) M2C_FIELD(arg2, s8 *, 9);
    M2C_FIELD(arg1, s8 *, 0x45)    = (s8) M2C_FIELD(arg2, s8 *, 0xA);
    temp_r4                        = ((M2C_FIELD(arg2, u8 *, 8) - 1) * 0x148) + (s32) &data_020bafe8;
    M2C_FIELD(arg1, u16 *, 0x46)   = (u16) M2C_FIELD(temp_r4, u16 *, 0x66);
    M2C_FIELD(arg1, u8 *, 0x52)    = (u8) M2C_FIELD(temp_r4, u8 *, 0x110);
    M2C_FIELD(arg1, s32 *, 8)      = temp_r4;
    if (func_ov002_020eb7ac(M2C_FIELD(arg1, u16 *, 0x46), temp_r4) == 0) {
        M2C_FIELD(arg1, u8 *, 0x42) = 0U;
    } else {
        var_r1  = 0;
        temp_r0 = M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), s32 *, 0xA4);
        if ((temp_r0 != 2) && (temp_r0 != 4)) {

        } else {
            var_r1 = 1;
        }
        if (var_r1 == 1) {
            M2C_FIELD(arg1, u8 *, 0x42) = 1U;
        } else {
            M2C_FIELD(arg1, u8 *, 0x42) = (u8) M2C_FIELD(temp_r4, u8 *, 0xF3);
        }
    }
    M2C_FIELD(arg1, u8 *, 0x43)  = (u8) M2C_FIELD(arg1, u8 *, 0x42);
    M2C_FIELD(arg1, s32 *, 0x78) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x74) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x70) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x6C) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x68) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x64) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x60) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x5C) = 0x64;
    M2C_FIELD(arg1, s32 *, 0x58) = 0x64;
}
