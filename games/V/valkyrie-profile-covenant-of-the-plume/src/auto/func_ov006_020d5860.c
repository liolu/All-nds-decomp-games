#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0207d448();                            /* extern */
M2C_UNK func_0207d6d8(); /* extern */
M2C_UNK func_0207d714();              /* extern */
M2C_UNK func_0207e09c(); /* extern */
M2C_UNK func_0207ee34(); /* extern */
M2C_UNK func_0207f318();                            /* extern */
extern M2C_UNK data_020a98d8;
extern M2C_UNK data_020bcc00;

void func_ov006_020d5860(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;

    func_0207d6d8(arg0, 0, 0, 0xD, 0x20, 8);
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
    M2C_FIELD(arg0, void **, 0x3C) = temp_r0;
    func_0207d714(arg0, temp_r0);
    func_0207e09c(temp_r0, 0, 0xD, 0x20, 8, 4);
    temp_r0_2 = func_0204e330(0x4C);
    if (temp_r0_2 != NULL) {
        func_0207f318();
    }
    M2C_FIELD(arg0, void **, 0x40) = temp_r0_2;
    func_0207d714(arg0, temp_r0_2);
    func_0207ee34(temp_r0_2, 1, 0xE, 0x1E, 6);
    M2C_FIELD(temp_r0_2, s16 *, 0x3A) = 1;
    M2C_FIELD(temp_r0_2, s16 *, 0x3C) = 2;
    M2C_FIELD(temp_r0_2, s8 *, 0x1C)  = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x1A)  = 1;
    M2C_FIELD(arg0, u8 *, 0x46)       = (u8) M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u8 *, 0x41C);
    M2C_FIELD(arg0, s16 *, 0x44)      = 0;
    M2C_FIELD(arg0, s8 *, 0x49)       = 0;
    M2C_FIELD(arg0, s8 *, 0x48)       = 0;
    M2C_FIELD(arg0, s8 *, 0x47)       = 0;
}
