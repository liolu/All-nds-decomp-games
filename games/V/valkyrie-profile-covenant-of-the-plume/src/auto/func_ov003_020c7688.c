#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0207d448();                            /* extern */
M2C_UNK func_0207d714();              /* extern */
M2C_UNK func_0207d7a8(); /* extern */
M2C_UNK func_0207ee34(); /* extern */
M2C_UNK func_0207f318();                            /* extern */
M2C_UNK func_0207fecc(); /* extern */
M2C_UNK func_ov003_020c7958(); /* extern */
extern M2C_UNK data_020a97e8;
extern M2C_UNK data_020bcc00;

void func_ov003_020c7688(void *arg0, s8 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    void *temp_r0;
    void *temp_r0_2;

    M2C_FIELD(arg0, u8 *, 0xE0) = (u8) M2C_FIELD(M2C_FIELD(&data_020bcc00, void **, 0xA60), u8 *, 0x149);
    M2C_FIELD(arg0, s8 *, 0xE1) = arg1;
    func_0207fecc(arg0, 0, 3, 0x20, 5, 2, 0x17);
    temp_r0 = func_0204e330(0x28);
    if (temp_r0 != NULL) {
        func_0207d448();
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a97e8;
    }
    M2C_FIELD(arg0, void **, 0xCC) = temp_r0;
    func_0207d714(arg0, temp_r0);
    func_0207d7a8(temp_r0, 1, 1, 4, 2, 2, 0);
    M2C_FIELD(temp_r0, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0, s8 *, 0x1A) = 1;
    temp_r0_2                      = func_0204e330(0x4C);
    if (temp_r0_2 != NULL) {
        func_0207f318();
    }
    M2C_FIELD(arg0, void **, 0xD0) = temp_r0_2;
    func_0207d714(arg0, temp_r0_2);
    func_0207ee34(temp_r0_2, 3, 4, 0x16, 2);
    M2C_FIELD(temp_r0_2, s16 *, 0x3A) = 0;
    M2C_FIELD(temp_r0_2, s16 *, 0x3C) = 3;
    M2C_FIELD(temp_r0_2, s8 *, 0x1C)  = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x1A)  = 1;
    func_ov003_020c7958(arg0, arg2, arg3);
    M2C_FIELD(arg0, s32 *, 0x30) = 1;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s8 *, 0xC9)  = 1;
}
