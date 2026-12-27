#include "m2c.h"

M2C_UNK func_0201893c();           /* extern */
s32 func_02058078();                  /* extern */
s32 func_020580ac();                  /* extern */
extern M2C_UNK data_020d3498;
extern M2C_UNK data_020d34a8;
extern M2C_UNK data_020d34b8;
extern M2C_UNK data_020d34c8;
extern M2C_UNK data_020d34d8;
extern M2C_UNK data_020d34e8;
extern M2C_UNK data_020d34f8;
extern M2C_UNK data_020d3508;
extern M2C_UNK data_020d3518;
extern M2C_UNK data_020d3528;
extern M2C_UNK data_020d3538;
extern M2C_UNK data_020d3548;

void func_02071ad4(void *arg0) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x67) == 0) {
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x65);
    switch (temp_r0) {
        default:
            break;
        case 0:
            temp_r5 = func_02058078(M2C_FIELD(arg0, s32 *, 0x58), &data_020d3498);
            func_0201893c(temp_r5, 0xE0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x58), &data_020d34a8));
            break;
        case 1:
            temp_r5_2 = func_02058078(M2C_FIELD(arg0, s32 *, 0x58), &data_020d34b8);
            func_0201893c(temp_r5_2, 0xE0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x58), &data_020d34c8));
            break;
        case 2:
            temp_r5_3 = func_02058078(M2C_FIELD(arg0, s32 *, 0x58), &data_020d34d8);
            func_0201893c(temp_r5_3, 0xE0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x58), &data_020d34e8));
            break;
        case 3:
            temp_r5_4 = func_02058078(M2C_FIELD(arg0, s32 *, 0x58), &data_020d34f8);
            func_0201893c(temp_r5_4, 0xE0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x58), &data_020d3508));
            break;
        case 4:
            temp_r5_5 = func_02058078(M2C_FIELD(arg0, s32 *, 0x58), &data_020d3518);
            func_0201893c(temp_r5_5, 0xE0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x58), &data_020d3528));
            break;
        case 5:
            temp_r5_6 = func_02058078(M2C_FIELD(arg0, s32 *, 0x58), &data_020d3538);
            func_0201893c(temp_r5_6, 0xE0, func_020580ac(M2C_FIELD(arg0, s32 *, 0x58), &data_020d3548));
            break;
    }
    M2C_FIELD(arg0, u8 *, 0x67) = 0U;
}
