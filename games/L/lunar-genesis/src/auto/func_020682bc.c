/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020688a0(M2C_UNK);                     /* extern */
M2C_UNK func_02069704(M2C_UNK);                     /* extern */
M2C_UNK func_0206d5b4();                            /* extern */
s32 func_0206e01c();                                /* extern */
extern M2C_UNK data_020acabc;
extern s32 data_021383a8;
extern s32 data_021383ac;

void func_020682bc(void) {
    s32 temp_r0;

    if (data_021383ac != 0) {
        return;
    }
    if (M2C_FIELD(&data_020acabc, s32 *, 0x8C) == 0x2C) {
        return;
    }
    if (func_0206e01c() == 0xC) {
        M2C_FIELD(&data_020acabc, s32 *, 0x8C) = 0x1B;
    }
    if (func_0206e01c() == 0x14) {
        M2C_FIELD(&data_020acabc, s32 *, 0x8C) = 0x1B;
    }
    if (func_0206e01c() == 0x15) {
        temp_r0       = data_021383a8 + 1;
        data_021383a8 = temp_r0;
        if (temp_r0 >= 0xC) {
            data_021383a8                          = 0xC;
            M2C_FIELD(&data_020acabc, s32 *, 0x8C) = 0x1B;
        } else {
            func_0206d5b4();
            func_02069704(0);
            func_020688a0(0xB);
            M2C_FIELD(&data_020acabc, s32 *, 0x8C) = 8;
        }
    }
    if (func_0206e01c() == 0x17) {
        M2C_FIELD(&data_020acabc, s32 *, 0x8C) = 0x1B;
    }
    if (func_0206e01c() == 0x18) {
        M2C_FIELD(&data_020acabc, s32 *, 0x8C) = 0x1B;
    }
}
