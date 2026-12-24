/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();               /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020ac12c();                       /* extern */
s32 func_ov091_02222958();                          /* extern */
u8 *func_ov091_022250c8();               /* extern */
M2C_UNK func_ov091_022250cc();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov091_02224f08(void *arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (*func_ov091_022250c8(arg0 + 0x2C4, 0) == 0) {
        func_020a8364(&data_021ec7a8, 0x4C8, 0, 0xD2, 0, 1, 1, 1);
        M2C_FIELD(arg0, s32 *, 0x45C)         = (s32) (func_ov091_02222958() + 0x96);
        *func_ov091_022250c8(arg0 + 0x2C4, 0) = 1;
        return;
    }
    if (*func_ov091_022250c8(arg0 + 0x2C4, 1) == 0) {
        if (func_ov091_02222958() <= (s32) M2C_FIELD(arg0, s32 *, 0x45C)) {
            return;
        }
        func_020a8364(&data_021ec7a8, 0x4C9, 0, 0xD2, 0, 1, 1, 1);
        func_ov091_022250cc(arg0 + 0x42C);
        M2C_FIELD(arg0, s32 *, 0x45C)         = (s32) (func_ov091_02222958() + 0x96);
        *func_ov091_022250c8(arg0 + 0x2C4, 1) = 1;
        return;
    }
    if (*func_ov091_022250c8(arg0 + 0x2C4, 2) == 0) {
        if (func_ov091_02222958() > (s32) M2C_FIELD(arg0, s32 *, 0x45C)) {
            if (func_020ac12c(&data_021ec67c) != 0) {
                func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
                M2C_FIELD(arg0, s32 *, 0x45C)         = (s32) (func_ov091_02222958() + 0x96);
                *func_ov091_022250c8(arg0 + 0x2C4, 2) = 1;
                return;
            }
            *func_ov091_022250c8(arg0 + 0x2C4, 2) = 1;
        }
    } else if ((*func_ov091_022250c8(arg0 + 0x2C4, 3) == 0) && (func_ov091_02222958() > (s32) M2C_FIELD(arg0, s32 *, 0x45C))) {
        func_020abcc4(sp18, &data_021ec67c);
        temp_r5 = func_020a74d8(sp18);
        func_02016c74(sp18);
        if ((temp_r5 != 0) && (func_020a74d8(arg0 + 0x4D8) != 0)) {
            func_020abcc4(sp10, &data_021ec67c);
            temp_r5_2 = func_020a6c54(sp10, arg0 + 0x4D8);
            func_02016c74(sp10);
            if (temp_r5_2 != 0) {
                func_020a8364(&data_021ec7a8, 0x4D7, 0, 0xD2, 0, 1, 1, 1);
                M2C_FIELD(arg0, s8 *, 0x2F9) = 1;
            }
        }
    }
}
