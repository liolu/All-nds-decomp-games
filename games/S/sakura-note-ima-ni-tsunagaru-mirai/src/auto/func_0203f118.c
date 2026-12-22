#include "m2c.h"

s32 func_0203c92c();                  /* extern */
s32 func_0203c9d0();                  /* extern */
s32 func_0203ca44();                       /* extern */
s32 func_0203cb6c();                  /* extern */
s32 func_0203cbe0();                       /* extern */
M2C_UNK func_0203e5e4();                      /* extern */
s32 func_0203ea5c();                                /* extern */
M2C_UNK func_0203f558();            /* extern */
extern M2C_UNK data_021bca48;

void func_0203f118(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if (func_0203ea5c() == 1) {
        return;
    }
    if (M2C_FIELD(arg0, u16 *, 0xFC) != 0xFFFF) {
        temp_r0                      = func_0203ca44(&data_021bca48);
        M2C_FIELD(arg0, s32 *, 0xF8) = temp_r0;
        if (temp_r0 == -1) {
            M2C_FIELD(arg0, s32 *, 0xF8) = func_0203c9d0(&data_021bca48, M2C_FIELD(arg0, u16 *, 0xFC));
        }
    }
    if (M2C_FIELD(arg0, u16 *, 0x104) != 0xFFFF) {
        temp_r0_2                     = func_0203cbe0(&data_021bca48);
        M2C_FIELD(arg0, s32 *, 0x100) = temp_r0_2;
        if (temp_r0_2 == -1) {
            M2C_FIELD(arg0, s32 *, 0x100) = func_0203cb6c(&data_021bca48, M2C_FIELD(arg0, u16 *, 0x104));
        }
    }
    M2C_FIELD(arg0, s32 *, 0xE4) = func_0203c92c(&data_021bca48, M2C_FIELD(arg0, s32 *, 0xF8));
    func_0203e5e4(arg0);
    func_0203f558(arg0, M2C_FIELD(arg0, s32 *, 0xF8), M2C_FIELD(arg0, s32 *, 0x100));
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) (M2C_FIELD(arg0, u16 *, 0x10) | 4);
}
