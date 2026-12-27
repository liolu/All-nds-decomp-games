#include "m2c.h"

M2C_UNK func_0202b064();                /* extern */
M2C_UNK func_0202b0ec();                /* extern */
s32 func_0202b208(); /* extern */
M2C_UNK func_ov002_021aadb4();                      /* extern */
s32 func_ov002_021ab268();                          /* extern */
extern M2C_UNK data_ov002_021dabe0;

void *func_ov002_021ad4ec(void *arg0, u32 arg1) {
    M2C_UNK var_r5;
    s32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dabe0;
    func_ov002_021aadb4();
    temp_r0                   = func_ov002_021ab268();
    var_r5                    = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    switch (arg1) {
        default:
            break;
        case 0:
            M2C_FIELD(arg0, u8 *, 8)  = 0x18U;
            M2C_FIELD(arg0, s32 *, 4) = func_0202b208(temp_r0, 6, 8, 7, 5, 0x86, (s32) M2C_FIELD(arg0, u8 *, 8), -1, -1);
            var_r5                    = 5;
            break;
        case 1:
            M2C_FIELD(arg0, u8 *, 8) = 0x10U;
            M2C_FIELD(arg0, s32 *, 4) =
                func_0202b208(temp_r0, 0x28, 0x2A, 0x29, 0x27, 0x80, (s32) M2C_FIELD(arg0, u8 *, 8), -1, -1);
            var_r5 = 6;
            break;
        case 2:
            M2C_FIELD(arg0, u8 *, 8)  = 0x18U;
            M2C_FIELD(arg0, s32 *, 4) = func_0202b208(temp_r0, 7, 9, 8, 6, 0x80, (s32) M2C_FIELD(arg0, u8 *, 8), -1, -1);
            var_r5                    = 7;
            break;
        case 3:
            M2C_FIELD(arg0, u8 *, 8) = 0x18U;
            M2C_FIELD(arg0, s32 *, 4) =
                func_0202b208(temp_r0, 0x4E, 0x50, 0x4F, 0x4D, 0x6C, (s32) M2C_FIELD(arg0, u8 *, 8), -1, -1);
            var_r5 = 7;
            break;
        case 4:
            M2C_FIELD(arg0, u8 *, 8) = 0x18U;
            M2C_FIELD(arg0, s32 *, 4) =
                func_0202b208(temp_r0, 0xB, 0xD, 0xC, 0xA, 0x80, (s32) M2C_FIELD(arg0, u8 *, 8), -1, -1);
            var_r5 = 7;
            break;
    }
    func_0202b064(M2C_FIELD(arg0, s32 *, 4), 0);
    func_0202b0ec(M2C_FIELD(arg0, s32 *, 4), var_r5);
    return arg0;
}
