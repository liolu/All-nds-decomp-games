#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0207d448();                            /* extern */
M2C_UNK func_0207d6d8(); /* extern */
M2C_UNK func_0207d714();              /* extern */
M2C_UNK func_0207d7a8(); /* extern */
M2C_UNK func_0207e09c(); /* extern */
M2C_UNK func_0207ee34(); /* extern */
M2C_UNK func_0207f318();                            /* extern */
extern M2C_UNK data_020a97e8;
extern M2C_UNK data_020a98d8;
extern M2C_UNK data_020bcc00;

void func_ov003_020bec4c(void *arg0, u8 arg1) {
    u8 var_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r3;

    M2C_FIELD(arg0, void **, 0x3C) = (void *) M2C_FIELD(&data_020bcc00, void **, 0xA60);
    M2C_FIELD(arg0, u8 *, 0x50)    = arg1;
    func_0207d6d8(arg0, 0, 0, 3, 0x20, 4);
    temp_r0 = func_0204e330(0x78);
    if (temp_r0 != NULL) {
        func_0207d448();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a98d8;
        M2C_FIELD(temp_r0, s32 *, 0x2C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x28)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x24)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x20)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x3C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x38)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x34)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x30)   = 0;
    }
    M2C_FIELD(arg0, void **, 0x40) = temp_r0;
    func_0207d714(arg0, temp_r0);
    func_0207e09c(temp_r0, 0, 3, 0x20, 4, 6);
    temp_r0_2 = func_0204e330(0x28);
    if (temp_r0_2 != NULL) {
        func_0207d448();
        M2C_FIELD(temp_r0_2, M2C_UNK **, 0) = &data_020a97e8;
    }
    M2C_FIELD(arg0, void **, 0x44) = temp_r0_2;
    func_0207d714(arg0, temp_r0_2);
    func_0207d7a8(temp_r0_2, 1, 1, 4, 1, 2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x3C) + 0x310);
    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x1A) = 1;
    temp_r0_3                        = func_0204e330(0x28);
    if (temp_r0_3 != NULL) {
        func_0207d448();
        M2C_FIELD(temp_r0_3, M2C_UNK **, 0) = &data_020a97e8;
    }
    M2C_FIELD(arg0, void **, 0x48) = temp_r0_3;
    func_0207d714(arg0, temp_r0_3);
    func_0207d7a8(temp_r0_3, 3, 3, 4, 0x1D, 2, M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), s32 *, 0x3C) + 0x406);
    M2C_FIELD(temp_r0_3, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_3, s8 *, 0x1A) = 1;
    temp_r0_4                        = func_0204e330(0x4C);
    if (temp_r0_4 != NULL) {
        func_0207f318();
    }
    M2C_FIELD(arg0, void **, 0x4C) = temp_r0_4;
    func_0207d714(arg0, temp_r0_4);
    func_0207ee34(temp_r0_4, 5, 4, 0x12, 2);
    M2C_FIELD(temp_r0_4, s16 *, 0x3C) = 2;
    M2C_FIELD(temp_r0_4, s8 *, 0x1C)  = 0;
    M2C_FIELD(temp_r0_4, s8 *, 0x1A)  = 1;
    M2C_FIELD(arg0, s8 *, 0x52)       = 0;
    M2C_FIELD(arg0, s8 *, 0x51)       = 0;
    temp_r3                           = M2C_FIELD(arg0, void **, 0x4C);
    var_r1                            = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x120), u8 *, 0xF5);
    M2C_FIELD(temp_r3, u8 *, 0x44)    = (u8) M2C_FIELD(arg0, u8 *, 0x50);
    if (var_r1 == 0) {
        var_r1 = 0;
    }
    M2C_FIELD(temp_r3, s32 *, 0x48) = (s32) var_r1;
    M2C_FIELD(temp_r3, s8 *, 0x1A)  = 1;
}
