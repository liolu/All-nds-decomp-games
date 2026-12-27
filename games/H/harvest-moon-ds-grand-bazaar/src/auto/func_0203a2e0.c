#include "m2c.h"

void *func_0202c06c();                              /* extern */
void *func_02031020();                            /* extern */
s32 func_0204025c();                             /* extern */
extern M2C_UNK data_0215a120;
extern M2C_UNK data_0215a12c;
extern M2C_UNK data_0215a138;
extern u8 data_0215cc6b;
extern s8 data_0215cc6c;
extern s8 data_0215cc6d;

s32 func_0203a2e0(void) {
    s8 temp_r0_2;
    s8 temp_r1;
    u16 temp_r3;
    void *temp_r0;

    temp_r0 = func_0202c06c();
    if (M2C_FIELD(temp_r0, u16 *, 0xA) == 0) {
        temp_r1 = M2C_FIELD(temp_r0, s8 *, 4);
        if ((temp_r1 == 0) && ((s32) M2C_FIELD(temp_r0, s8 *, 5) <= 7)) {
            return 1;
        }
        if ((temp_r1 == 3) && (M2C_FIELD(temp_r0, s8 *, 5) == 4)) {
            return 1;
        }
        goto block_7;
    }
block_7:
    if ((func_0204025c(0x13) != 0) || (func_0204025c(0x327) != 0)) {
        return 1;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s8 *, 4);
    if ((M2C_FIELD(&data_0215a138, s8 *, 4) == temp_r0_2) &&
        (M2C_FIELD(&data_0215a138, s8 *, 5) == M2C_FIELD(temp_r0, s8 *, 5))) {
        return 1;
    }
    temp_r3 = M2C_FIELD(temp_r0, u16 *, 0xA);
    if ((M2C_FIELD(&data_0215a12c, u16 *, 0xA) == temp_r3) && (M2C_FIELD(&data_0215a12c, s8 *, 4) == temp_r0_2) &&
        (M2C_FIELD(&data_0215a12c, s8 *, 5) == M2C_FIELD(temp_r0, s8 *, 5))) {
        return 1;
    }
    if ((M2C_FIELD(&data_0215a120, u16 *, 0xA) == temp_r3) && (M2C_FIELD(&data_0215a120, s8 *, 4) == temp_r0_2) &&
        (M2C_FIELD(&data_0215a120, s8 *, 5) == M2C_FIELD(temp_r0, s8 *, 5))) {
        return 1;
    }
    if ((data_0215cc6d == temp_r0_2) && (data_0215cc6c == M2C_FIELD(temp_r0, s8 *, 5))) {
        return 1;
    }
    if ((M2C_FIELD(temp_r0, s8 *, 4) == ((u32) (M2C_FIELD(func_02031020(data_0215cc6b), s32 *, 4) << 0x1D) >> 0x1E)) &&
        (M2C_FIELD(temp_r0, s8 *, 5) == ((u32) (M2C_FIELD(func_02031020(data_0215cc6b), s32 *, 4) << 0x18) >> 0x1B))) {
        return 1;
    }
    if ((func_0204025c(0x312) == 1) && (M2C_FIELD(&data_0215a120, s8 *, 4) == M2C_FIELD(temp_r0, s8 *, 4)) &&
        (M2C_FIELD(&data_0215a120, s8 *, 5) == M2C_FIELD(temp_r0, s8 *, 5))) {
        return 1;
    }
    return 0;
}
