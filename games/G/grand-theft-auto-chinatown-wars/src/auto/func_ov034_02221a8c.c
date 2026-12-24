/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_0209d720();                   /* extern */
M2C_UNK func_020a53b4();           /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020ad870();        /* extern */
M2C_UNK func_ov034_0222183c();                /* extern */
M2C_UNK func_ov034_02221de0();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov034_0222377c;
extern M2C_UNK data_ov034_02223784;

void func_ov034_02221a8c(void *arg0) {
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov034_02223784));
    func_020a53b4(arg0 + 0xC04, sp10);
    func_02002a58(sp10);
    M2C_FIELD(arg0, s8 *, 0xCD0) = 1;
    func_020ad870(sp18, &data_021ec67c);
    func_020a6cf8(sp20, sp18);
    func_020abcc4(sp8, sp18);
    temp_r5 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r5 != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov034_0222377c));
        func_020ace18(sp18, sp0);
        func_02002a58(sp0);
        func_ov034_0222183c(arg0);
    } else {
        func_ov034_02221de0(arg0);
    }
    func_0209d720(sp18);
}
