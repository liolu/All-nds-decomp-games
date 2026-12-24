#include "m2c.h"

M2C_UNK func_02084988(); /* extern */
s32 func_02097350();                       /* extern */
M2C_UNK func_0209a0c0();                   /* extern */
M2C_UNK func_020bc2f4();                            /* extern */
M2C_UNK func_020bc334(); /* extern */
s32 func_020bc404();                  /* extern */
M2C_UNK func_020bec04();                   /* extern */
extern M2C_UNK data_020fe578;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_ov028_02203198;

void func_ov028_02200548(void *arg0) {
    s32 sp54[12];
    s32 sp24[12];
    s16 temp_ip;
    s16 temp_ip_2;

    *(s32 *) 0x04000444 = 0;
    if (func_020bc404(arg0 + 0x38C, sp54) != 0) {
        func_0209a0c0(&data_ov028_02203198);
    } else {
        if (func_02097350(&data_021046b8) != 0) {
            func_020bc2f4(sp24);
        } else {
            func_020bc334(sp24, 0, -0x1000);
        }
        func_020bec04(sp54);
        func_020bec04(sp24);
    }
    temp_ip = M2C_FIELD(arg0, s16 *, 0x5A4);
    if ((s32) temp_ip > 0) {
        func_02084988(&data_020fe578, 6, 0xD, -0xE00, 0x800, 0xFFFFFCAA, 0xD54, M2C_FIELD(arg0, s32 *, 0x5A8) + 0xFFFFD40A,
                      (s32) temp_ip, 0xD, 0, (s32) M2C_FIELD(arg0, u16 *, 0x5B0), 0);
    }
    temp_ip_2 = M2C_FIELD(arg0, s16 *, 0x5A6);
    if ((s32) temp_ip_2 > 0) {
        func_02084988(&data_020fe578, 6, 0xE, 0x200, 0x800, 0xCAA, 0xD54, M2C_FIELD(arg0, s32 *, 0x5AC) + 0xFFFFD40A,
                      (s32) temp_ip_2, 0xD, 0, (s32) M2C_FIELD(arg0, u16 *, 0x5B2), 0);
    }
    *(s32 *) 0x04000448 = 1;
}
