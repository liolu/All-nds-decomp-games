#include "m2c.h"

s32 func_02004ec8();                             /* extern */
M2C_UNK func_0206906c();                            /* extern */
M2C_UNK func_02069794();               /* extern */
M2C_UNK func_020697fc();               /* extern */
M2C_UNK func_02069888();       /* extern */
void **func_020864e4();  /* extern */
M2C_UNK func_020c3654();               /* extern */
M2C_UNK func_020c3750();               /* extern */
M2C_UNK func_020ce2a4();               /* extern */
s32 _fdiv();                        /* extern */
s32 _fflt();                             /* extern */
extern M2C_UNK data_020fe9bc;

s32 func_020690b8(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s16 arg3, s16 arg4) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    void **temp_r0;

    func_0206906c();
    temp_r0                        = func_020864e4(&data_020fe9bc, arg1, arg2);
    M2C_FIELD(arg0, void ***, 0xC) = temp_r0;
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(arg0, u16 *, 0x16) = (u16) M2C_FIELD(M2C_FIELD(*temp_r0, void **, 4), u16 *, 0x1A);
    M2C_FIELD(arg0, s32 *, 8)    = func_02004ec8((s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
    M2C_FIELD(arg0, s32 *, 4)    = func_02004ec8((s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
    func_020ce2a4(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(*M2C_FIELD(arg0, void ***, 0xC), s32 *, 0x10),
                  (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
    switch (arg4) {
        default:
            break;
        case 8:
            func_020c3750(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            break;
        case 4:
            func_020c3750(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 8);
            func_02069794(temp_r0_2, temp_r0_2, (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 5:
            func_02069794(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 6:
            func_020c3750(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            temp_r0_3 = M2C_FIELD(arg0, s32 *, 8);
            func_020697fc(temp_r0_3, temp_r0_3, (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 7:
            func_020697fc(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16));
            break;
        case 3:
        case 9:
            func_020c3654(0x7FFF, M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            break;
        case 1:
            func_020c3654(0, M2C_FIELD(arg0, s32 *, 4), (s16) M2C_FIELD(arg0, u16 *, 0x16) * 2);
            break;
    }
    func_02069888(arg0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (s16) M2C_FIELD(arg0, u16 *, 0x16));
    M2C_FIELD(arg0, s16 *, 0x10) = arg3;
    M2C_FIELD(arg0, s16 *, 0x14) = arg4;
    M2C_FIELD(arg0, s32 *, 0x1C) = _fdiv(0x41F80000, _fflt(arg3));
    M2C_FIELD(arg0, s8 *, 0x1A)  = 0;
    M2C_FIELD(arg0, s16 *, 0x12) = 0;
    return 1;
}
