#include "m2c.h"

M2C_UNK func_02002814(); /* extern */
M2C_UNK func_0202f1fc();                            /* extern */
s32 func_0202f418();                                /* extern */
M2C_UNK func_0202f4f0();                     /* extern */
M2C_UNK func_020328c8();                /* extern */
M2C_UNK func_020346b4();                            /* extern */
M2C_UNK func_02095944();                     /* extern */
extern M2C_UNK data_021089c8;
extern M2C_UNK data_02108c50;

void func_0202f160(void) {
    s32 temp_r0;

    temp_r0 = func_0202f418();
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_02095944(0x78);
            M2C_FIELD(&data_02108c50, s32 *, 0x30C) = (s32) (M2C_FIELD(&data_02108c50, s32 *, 0x30C) & ~8);
            func_020328c8(M2C_FIELD(&data_021089c8, s32 *, 0x214), 1);
            func_02002814(0x04001050, 0, 0xC, 0xC, 4);
            func_0202f4f0(5);
            func_020346b4();
            M2C_FIELD(&data_021089c8, s8 *, 0x22) = 0;
            M2C_FIELD(&data_021089c8, s8 *, 0x23) = 0;
            break;
        case 2:
            func_02095944(0x7A);
            break;
    }
    func_0202f1fc();
}
