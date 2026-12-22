#include "m2c.h"

M2C_UNK func_020278c0();                     /* extern */
M2C_UNK func_020279a8();                         /* extern */
void *func_02028c58();   /* extern */
M2C_UNK func_02028e90();        /* extern */
s16 func_0202e4a4();     /* extern */
M2C_UNK func_0202f0b0(); /* extern */
M2C_UNK func_02031620();            /* extern */
s32 func_0203302c();                             /* extern */
s32 func_02033048();                             /* extern */
s32 func_020331e4();                             /* extern */
M2C_UNK func_02035530();                            /* extern */
M2C_UNK func_02035538();                            /* extern */
M2C_UNK func_02083c8c();                     /* extern */
M2C_UNK func_02088a38();            /* extern */
M2C_UNK func_0209de14();                            /* extern */
extern M2C_UNK data_020d1980;
extern u16 data_020ffc44;
extern M2C_UNK data_020ffc58;
extern M2C_UNK data_021dd214;
extern M2C_UNK func_02028df4;
extern M2C_UNK func_020ad6d0;

s32 func_020ad7c0(void) {
    s32 temp_r4;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    void *temp_r0;

    func_020278c0(0);
    M2C_FIELD(&data_020ffc58, s32 *, 0x34) = (s32) (M2C_FIELD(&data_020ffc58, s32 *, 0x34) | 0x08000000);
    func_02035530();
    func_02035538();
    func_0209de14();
    func_02088a38(2, 0);
    func_02083c8c(0);
    M2C_FIELD(&data_021dd214, s32 *, 8)   = 0;
    M2C_FIELD(&data_021dd214, s32 *, 0xC) = 1;
    temp_r0                               = func_02028c58(0x7D, 0xE8, &func_02028df4);
    M2C_FIELD(&data_021dd214, void **, 0) = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(&data_021dd214, s32 *, 4) = func_0203302c(0x902);
        temp_r4                             = func_02033048(0x4B6);
        if (data_020ffc44 == 1) {
            var_r0 = 0x4BD;
        } else {
            var_r0 = 0x4B8;
        }
        temp_r5 = func_02033048(var_r0);
        func_0202f0b0(func_020331e4(0x4B6), 0x10, 0, 0, 0, 1, 1);
        if (data_020ffc44 == 1) {
            var_r0_2 = 0x4BD;
        } else {
            var_r0_2 = 0x4B8;
        }
        func_0202f0b0(func_020331e4(var_r0_2), 0x11, 0, 0, 0, 1, 1);
        func_02028e90(temp_r0, M2C_FIELD(&data_021dd214, s32 *, 4), 0x10);
        M2C_FIELD(temp_r0, s16 *, 0x86) = func_0202e4a4(&data_020d1980, 0, 0);
        M2C_FIELD(temp_r0, s16 *, 0x88) = (s16) M2C_FIELD(temp_r0, s16 *, 0x86);
        func_020279a8(temp_r4);
        func_020279a8(temp_r5);
        M2C_FIELD(temp_r0, M2C_UNK **, 4) = &func_020ad6d0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 0x5680;
    }
    func_02031620(3, 0);
    return 1;
}
