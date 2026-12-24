/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a185c(); /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3a94(); /* extern */
M2C_UNK func_020abc28();                    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_ov046_02223778(); /* extern */
M2C_UNK func_ov046_02223940();                /* extern */
M2C_UNK func_ov046_02224034(); /* extern */
extern M2C_UNK data_ov046_02225a40;
extern M2C_UNK data_ov046_02225a4c;
extern M2C_UNK data_ov046_02225c30;
extern M2C_UNK data_ov046_02225c38;
extern M2C_UNK data_ov046_02225c40;
extern M2C_UNK data_ov046_02225c48;
extern M2C_UNK data_ov046_02225c50;
extern M2C_UNK data_ov046_02225c58;
extern M2C_UNK data_ov046_02225fc4;
extern M2C_UNK data_ov046_02225fe0;
extern M2C_UNK data_ov046_02226298;

void func_ov046_02223e94(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;

    func_020170a4(1);
    func_02016cbc(arg0 + 0x44, arg3);
    func_02016cbc(arg0 + 0x3C, arg4);
    func_020abc28(arg0 + 0x54, arg2);
    M2C_FIELD(arg0, s32 *, 0x5C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x5C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov046_02225fe0, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C1;
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x38) = func_020af6c4(arg0, &data_ov046_02225fc4, 1);
            M2C_FIELD(arg0, s32 *, 0x34) = 0x4C3;
            break;
    }
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov046_02225c58));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov046_02225c50));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1B, sp28);
    func_02002a58(sp28);
    func_020a3a94(sp20, arg0, *(PAIR8 *) (&data_ov046_02225c48));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1C, sp20);
    func_02002a58(sp20);
    func_020a3a94(sp18, arg0, *(PAIR8 *) (&data_ov046_02225c40));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0x1D, sp18);
    func_02002a58(sp18);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
    func_02016c80(arg0 + 0x44);
    func_020a3818(sp38, &data_ov046_02225a4c);
    func_020a3818(sp44, &data_ov046_02225a40);
    func_ov046_02224034(arg0 + 0x4C, sp44, sp38);
    if (func_020a185c(arg0 + 0x4C, 0, 1, 0, 0, 1) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov046_02225c38));
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov046_02225c30));
        func_ov046_02223778(&data_ov046_02226298, sp10, sp8, 0, 1, 0xF);
        func_02002a58(sp8);
        func_02002a58(sp10);
        return;
    }
    func_ov046_02223940(arg0);
}
