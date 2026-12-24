#include "m2c.h"

s32 func_02004ef0();                             /* extern */
M2C_UNK func_02068474();                            /* extern */
M2C_UNK func_02068b9c();               /* extern */
M2C_UNK func_02068c04();               /* extern */
M2C_UNK func_02068c90();       /* extern */
void **func_020857c4();  /* extern */
M2C_UNK func_020c388c();               /* extern */
M2C_UNK func_020c3938();               /* extern */
M2C_UNK func_020cde50();               /* extern */
s32 func_020d8cd4();                        /* extern */
s32 func_020d9184();                             /* extern */
extern M2C_UNK data_020fe578;

s32 func_020684c0(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3, s16 arg4) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void **temp_r0;

    func_02068474();
    temp_r0                        = func_020857c4(&data_020fe578, arg1, arg2);
    M2C_FIELD(arg0, void ***, 0xC) = temp_r0;
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(M2C_FIELD(*temp_r0, void **, 4), u16 *, 0x1A);
    M2C_FIELD(arg0, s32 *, 8)    = func_02004ef0((s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
    M2C_FIELD(arg0, s32 *, 4)    = func_02004ef0((s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
    func_020cde50(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(*M2C_FIELD(arg0, void ***, 0xC), s32 *, 0x10),
                  (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
    switch (arg4) {
        default:
            break;
        case 8:
            func_020c3938(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            break;
        case 4:
            func_020c3938(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
            func_02068b9c(temp_r0_2, temp_r0_2, (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 5:
            func_02068b9c(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 6:
            func_020c3938(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 8);
            func_02068c04(temp_r0_3, temp_r0_3, (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 7:
            func_02068c04(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 3:
        case 9:
            func_020c388c(0x7FFF, M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            break;
        case 1:
            func_020c388c(0, M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            break;
    }
    func_02068c90(arg0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s16) M2C_FIELD(arg0, u16 *, 0x16));
    M2C_FIELD(arg0, s16 *, 0x10) = arg3;
    M2C_FIELD(arg0, s16 *, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 0x1C) = func_020d8cd4(0x41F80000, func_020d9184(arg3));
    M2C_FIELD(arg0, s8 *, 0x1A)  = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    return 1;
}
