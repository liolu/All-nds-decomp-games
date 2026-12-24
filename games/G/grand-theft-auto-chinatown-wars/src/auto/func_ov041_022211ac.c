/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020af6c4();          /* extern */
M2C_UNK func_020af750(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020af7c8();            /* extern */
extern M2C_UNK data_ov041_022216c0;
extern M2C_UNK data_ov041_022216d8;
extern M2C_UNK data_ov041_022216f0;
extern M2C_UNK data_ov041_02221708;
extern M2C_UNK data_ov041_02221720;
extern M2C_UNK data_ov041_02221738;
extern M2C_UNK data_ov041_02221750;
extern M2C_UNK data_ov041_02221768;
extern M2C_UNK data_ov041_02221780;
extern M2C_UNK data_ov041_02221798;
extern M2C_UNK data_ov041_022217b0;
extern M2C_UNK data_ov041_022217c8;
extern M2C_UNK data_ov041_022217e0;
extern M2C_UNK data_ov041_022217f8;
extern M2C_UNK data_ov041_02221810;
extern M2C_UNK data_ov041_02221828;

void func_ov041_022211ac(void *arg0, s32 arg1) {
    u32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x38) = arg1;
    temp_r1                      = arg1 + 1;
    switch (temp_r1) {
        case 2:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_022217f8, 0x46);
            break;
        case 3:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_022217e0, 0x46);
            break;
        case 4:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_022217b0, 0x46);
            break;
        case 6:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221798, 0x46);
            break;
        case 9:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221780, 0x46);
            break;
        case 11:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221768, 0x46);
            break;
        case 12:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221750, 0x46);
            break;
        case 13:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221738, 0x46);
            break;
        case 14:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221720, 0x46);
            break;
        case 15:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_022217c8, 0x46);
            break;
        case 16:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221708, 0x46);
            break;
        case 17:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_022216f0, 0x46);
            break;
        case 18:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_022216d8, 0x46);
            break;
        case 19:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_022216c0, 0x46);
            break;
        case 20:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221828, 0x46);
            break;
        case 21:
            M2C_FIELD(arg0, s32 *, 0x3C) = func_020af6c4(arg0, &data_ov041_02221810, 0x46);
            break;
    }
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0, 0);
    func_020af750(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0x4C0, 3, 0, 1, 1);
    func_020af7c8(arg0, M2C_FIELD(arg0, s32 *, 0x3C), 0);
}
