/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace08();        /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov025_022251b0;
extern M2C_UNK data_ov025_022251b8;

void func_ov025_02222b9c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    func_020abcc4(sp10, &data_021ec67c);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp10) != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        var_r6 = 1;
        if (func_020a6c54(sp8, arg0 + 0x20) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp8);
    }
    func_02016c74(sp10);
    if (var_r4 != 0) {
        func_020a8454(&data_021ec7a8);
        func_020a8444(&data_021ec7a8);
        func_020af480(arg0, *(PAIR8 *) (&data_ov025_022251b8));
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov025_022251b0));
    func_020ace08(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
