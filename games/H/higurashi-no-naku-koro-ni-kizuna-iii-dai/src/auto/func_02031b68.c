#include "m2c.h"

M2C_UNK func_02002814(); /* extern */
s32 func_0202fddc();                         /* extern */
void *func_0202fe10();                       /* extern */
M2C_UNK func_02030254();                            /* extern */
M2C_UNK func_020315bc();                            /* extern */
M2C_UNK func_020346cc();                     /* extern */
extern M2C_UNK data_021089c8;

void func_02031b68(void *arg0) {
    void *temp_r0;

    if (arg0 == NULL) {
        M2C_FIELD(&data_021089c8, s8 *, 0xF0) = 0;
        func_020346cc(9);
        func_02002814(0x04001050, 0, 0xC, 0xC, 4);
        if (func_0202fddc(3) != 0) {
            func_02030254();
        }
        temp_r0                         = func_0202fe10(0);
        M2C_FIELD(temp_r0, s32 *, 0x14) = 3;
        M2C_FIELD(temp_r0, s8 *, 0x20)  = 7;
    } else {
        M2C_FIELD(&data_021089c8, u16 *, 0xE0) = (u16) M2C_FIELD(arg0, u16 *, 0xC4);
        M2C_FIELD(&data_021089c8, u16 *, 0xEC) = (u16) M2C_FIELD(arg0, u16 *, 0xC6);
        M2C_FIELD(&data_021089c8, u8 *, 0xF1)  = (u8) M2C_FIELD(arg0, u8 *, 0xC8);
        M2C_FIELD(&data_021089c8, u8 *, 0xF2)  = (u8) M2C_FIELD(arg0, u8 *, 0xC9);
        M2C_FIELD(&data_021089c8, u8 *, 0xF3)  = (u8) M2C_FIELD(arg0, u8 *, 0xCA);
        M2C_FIELD(&data_021089c8, s16 *, 0xE2) = 0;
        M2C_FIELD(&data_021089c8, s16 *, 0xE4) = 0;
        M2C_FIELD(&data_021089c8, s16 *, 0xE8) = 0x400;
        M2C_FIELD(&data_021089c8, s16 *, 0xE6) = 0xFF;
        M2C_FIELD(&data_021089c8, s16 *, 0xEA) = 0;
        M2C_FIELD(&data_021089c8, s8 *, 0xF0)  = 1;
    }
    func_020315bc();
}
