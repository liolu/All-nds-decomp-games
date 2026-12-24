/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adcd8();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7bf4();                       /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde58();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov038_022221f4();        /* extern */
s32 func_ov038_02223398();                    /* extern */
M2C_UNK func_ov038_02223cd8();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov038_02227510;
extern M2C_UNK data_ov038_02227630;
extern M2C_UNK data_ov038_02227638;
extern M2C_UNK data_ov038_02227648;
extern M2C_UNK data_ov038_02227650;
extern M2C_UNK data_ov038_02227658;

void func_ov038_02223f00(void *arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r5;
    s32 var_r5_2;

    func_020abcc4(sp30, &data_021ec67c);
    if (func_020a74d8(sp30) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp30);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov038_02227658));
        return;
    }
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020abcc4(sp28, &data_021ec67c);
    if (func_020b7bf4(sp28) == 1) {
        var_r5_2 = 1;
    } else {
        var_r5_2 = 0;
    }
    func_02016c74(sp28);
    if (var_r5_2 != 0) {
        func_020bde44(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x544) + 0xF, 0);
    } else {
        func_020bde44(&data_021ebfe9, M2C_FIELD(arg0, s32 *, 0x544), 0);
    }
    func_020bde74(&data_021ebfe9, 0x32, 0);
    func_020bde58(&data_021ebfe9, 0, 0);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov038_02227650));
    func_020adcd8(&data_021ec67c, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov038_02227648));
    func_020ace18(&data_021ec67c, sp18);
    func_02002a58(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov038_02227510));
    func_ov038_022221f4(func_ov038_02223398(arg0 + 0x1C), sp10);
    func_02002a58(sp10);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov038_02227638));
    func_ov038_02223cd8(arg0 + 0x464, sp8);
    func_02002a58(sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov038_02227630));
    func_020b61e8(&data_021ebfe2, 1, sp0);
    func_02002a58(sp0);
}
