/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cbc();                    /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020a2e2c();                    /* extern */
M2C_UNK func_020a3a94(); /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abc28();                    /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad0d0();    /* extern */
s32 func_020af6c4();          /* extern */
M2C_UNK func_020af7a4(); /* extern */
M2C_UNK func_020af7b8();       /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_020b7cc0();                    /* extern */
M2C_UNK func_ov044_02221dc0(); /* extern */
M2C_UNK func_ov044_02223338();                /* extern */
s32 func_ov044_02223b5c();                    /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov044_022254f8;
extern M2C_UNK data_ov044_022256a0;
extern M2C_UNK data_ov044_022256b0;
extern M2C_UNK data_ov044_022256b8;
extern M2C_UNK data_ov044_022256c8;
extern M2C_UNK data_ov044_022256d8;
extern M2C_UNK data_ov044_022256e8;
extern M2C_UNK data_ov044_02225780;
extern M2C_UNK data_ov044_02225a84;

void func_ov044_02223998(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 var_r6;
    s32 var_r4;

    func_020170a4(1);
    func_02016cbc(arg0 + 0x38, arg3);
    func_020b785c(arg0 + 0x50, arg1);
    func_020abc28(arg0 + 0x48, arg2);
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020b7cc0(arg0 + 0x50, 0xFF);
    }
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov044_02225780, 0x46);
    func_020a3a94(sp40, arg0, *(PAIR8 *) (&data_ov044_022256e8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, sp40);
    func_02002a58(sp40);
    func_020a3a94(sp38, arg0, *(PAIR8 *) (&data_ov044_022256d8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 1, sp38);
    func_02002a58(sp38);
    func_020a3a94(sp30, arg0, *(PAIR8 *) (&data_ov044_022256c8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1B, sp30);
    func_02002a58(sp30);
    func_020a3a94(sp28, arg0, *(PAIR8 *) (&data_ov044_022256b8));
    func_020af7a4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x1C, sp28);
    func_02002a58(sp28);
    func_020af7b8(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0, 0);
    if (func_ov044_02223b5c(arg0) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov044_022256b0));
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov044_022256a0));
        func_ov044_02221dc0(&data_ov044_02225a84, sp20, sp18, 0, 1, 0xF);
        func_02002a58(sp18);
        func_02002a58(sp20);
        return;
    }
    var_r6 = 0;
    var_r4 = 0;
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020abcc4(sp10, &data_021ec67c);
        var_r6 = 1;
        if (func_020a74d8(sp10) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp10);
    }
    if (var_r4 != 0) {
        func_020a2e2c(1, 0);
        func_020ad0d0(&data_021ec67c, 1, 0, 1);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov044_022254f8));
        func_020ace18(&data_021ec67c, sp8);
        func_02002a58(sp8);
        return;
    }
    func_020a2e2c(1, 0);
    func_ov044_02223338(arg0);
}
