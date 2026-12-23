#include "m2c.h"

void *func_0204e330();                       /* extern */
M2C_UNK func_0207d6d8(); /* extern */
M2C_UNK func_0207d714();              /* extern */
M2C_UNK func_0207e82c();                            /* extern */
M2C_UNK func_0207e908();        /* extern */
M2C_UNK func_0207ee34();  /* extern */
M2C_UNK func_0207f3f4();                            /* extern */
extern s32 *data_020be12c;

void func_ov005_020c3678(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    void *temp_r0;
    void *temp_r0_2;

    func_0207d6d8(arg0, 0, arg1, arg2, arg3, arg4);
    if (arg5 != 0) {
        temp_r0 = func_0204e330(0x84);
        if (temp_r0 != NULL) {
            func_0207e82c();
        }
        M2C_FIELD(arg0, void **, 0x3C) = temp_r0;
        func_0207d714(arg0, temp_r0);
        func_0207e908(temp_r0, *data_020be12c, 0);
        M2C_FIELD(temp_r0, s32 *, 0x2C) = (s32) ((((arg1 + arg3) * 8) - 0x14) << 0xC);
        M2C_FIELD(temp_r0, s32 *, 0x30) = (s32) ((arg2 + arg4) << 0xF);
        M2C_FIELD(temp_r0, s8 *, 0x1C)  = 0;
        M2C_FIELD(temp_r0, s8 *, 0x1A)  = 1;
    }
    temp_r0_2 = func_0204e330(0xD4);
    if (temp_r0_2 != NULL) {
        func_0207f3f4();
    }
    M2C_FIELD(arg0, void **, 0x40) = temp_r0_2;
    func_0207d714(arg0, temp_r0_2);
    func_0207ee34(temp_r0_2, arg1, arg2, arg3, arg4);
    if (arg5 != 0) {
        M2C_FIELD(temp_r0_2, void **, 0x48) = (void *) M2C_FIELD(arg0, void **, 0x3C);
    }
    M2C_FIELD(temp_r0_2, s8 *, 0x1C) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0x1A) = 1;
    M2C_FIELD(arg0, s16 *, 0x44)     = 0;
    M2C_FIELD(arg0, s8 *, 0x46)      = 0;
    M2C_FIELD(arg0, s8 *, 0x47)      = 0;
}
