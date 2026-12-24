/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abc28();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov046_02225058();                /* extern */
extern M2C_UNK data_ov046_02225c78;
extern M2C_UNK data_ov046_02225c80;
extern M2C_UNK data_ov046_02225c88;
extern M2C_UNK data_ov046_02225c90;
extern M2C_UNK data_ov046_02225c98;
extern M2C_UNK data_ov046_02225ca0;
extern M2C_UNK data_ov046_02225ca8;
extern M2C_UNK data_ov046_02225cb0;
extern M2C_UNK data_ov046_02225fa8;
extern M2C_UNK data_ov046_02225ffc;
extern M2C_UNK data_ov046_02226018;

void func_ov046_02224ea8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;

    func_020170a4(1);
    func_02016cbc(arg0 + 0x3C, arg3);
    func_020abc28(arg0 + 0x4C, arg2);
    M2C_FIELD(arg0, s32 *, 0x54) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x54);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov046_02225ffc, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C0;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov046_02225fa8, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C2;
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov046_02226018, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C4;
            func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov046_02225cb0));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp38);
            func_02002a58(sp38);
            func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov046_02225ca8));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 1, sp30);
            func_02002a58(sp30);
            func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov046_02225ca0));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 2, sp28);
            func_02002a58(sp28);
            func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov046_02225c98));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 3, sp20);
            func_02002a58(sp20);
            func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov046_02225c90));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 4, sp18);
            func_02002a58(sp18);
            func_020a3a94(sp10, arg0, *(PAIR8 *) (&data_ov046_02225c88));
            func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1D, sp10);
            func_02002a58(sp10);
            break;
    }
    func_020a3a94(sp8, arg0, *(PAIR8 *) (&data_ov046_02225c80));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp8);
    func_02002a58(sp8);
    func_020a3a94(sp0, arg0, *(PAIR8 *) (&data_ov046_02225c78));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp0);
    func_02002a58(sp0);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_ov046_02225058(arg0);
}
