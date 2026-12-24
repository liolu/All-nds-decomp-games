/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001ff8();        /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2998(); /* extern */
s32 func_020a6c54();            /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7b38();        /* extern */
M2C_UNK func_020a8364(); /* extern */
u32 func_020a847c();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020c1cbc();        /* extern */
s32 func_ov042_02223c14();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov042_02225d40;

void func_ov042_02223dbc(void *arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp24[2];
    s32 sp20[1];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r7;
    s32 var_r6;
    s32 var_r4;
    s32 var_r4_2;
    u32 temp_r1;

    func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov042_02225d40));
    func_020b61e8(&data_021ebfe2, 1, sp2C);
    func_02002a58(sp2C);
    if (func_020a74d8(&data_021ec67c) == 0) {
        return;
    }
    if ((func_020a74d8(arg0 + 0x790) != 0) && (func_020a6f30(&data_021ec67c) != 0) && (func_020a6f30(arg0 + 0x790) != 0)) {
        func_020a6cf8(sp44, &data_021ec67c);
        func_020a6cf8(sp38, arg0 + 0x790);
        func_020a2998(sp50, sp44, sp38);
        func_02001ff8(sp5C, sp50);
        func_020c1cbc(sp24, sp5C);
        func_020a7b38(&sp2C[2], sp24);
        var_r7 = 0;
        var_r6 = 0;
        var_r4 = 0;
        if (((s32) M2C_FIELD(arg0, s32 *, 0x7A8) < func_ov042_02223c14()) && ((u32) M2C_FIELD(arg0, u32 *, 0x79C) <= 0x4EBU)) {
            func_02001970(sp20, 0x190000);
            if (func_020a15a0(&sp2C[2], sp20) != 0) {
                func_020abcc4(sp18, arg0 + 0x790);
                var_r7 = 1;
                func_020abcc4(sp10, &data_021ec67c);
                var_r6 = 1;
                if (func_020a6c54(sp10, sp18) != 0) {
                    var_r4 = 1;
                }
            }
        }
        if (var_r6 != 0) {
            func_02016c74(sp10);
        }
        if (var_r7 != 0) {
            func_02016c74(sp18);
        }
        if (var_r4 != 0) {
            if (func_020a847c(&data_021ec7a8, M2C_FIELD(arg0, u32 *, 0x79C)) > 0x82U) {
                var_r4_2 = 0x12C;
            } else {
                var_r4_2 = 0xD2;
            }
            temp_r1                       = M2C_FIELD(arg0, u32 *, 0x79C);
            M2C_FIELD(arg0, u32 *, 0x79C) = (u32) (temp_r1 + 1);
            func_020a8364(&data_021ec7a8, temp_r1, 0, var_r4_2, 0, 1, 1, 0);
            M2C_FIELD(arg0, s32 *, 0x7A8) = (s32) (var_r4_2 + func_ov042_02223c14() + 0x3C);
        }
    }
}
