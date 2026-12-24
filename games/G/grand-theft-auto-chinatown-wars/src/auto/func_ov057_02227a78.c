/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov057_02226af8();                   /* extern */
M2C_UNK func_ov057_02226c40();                   /* extern */
M2C_UNK func_ov057_02227b20();        /* extern */
M2C_UNK func_ov057_02227b24(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov057_0222a518;
extern M2C_UNK data_ov057_0222a520;

void func_ov057_02227a78(s32 arg0) {
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_ov057_02227b20(&data_ov000_02217e78, 0);
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_ov057_02226af8(arg0);
    func_ov057_02226c40(arg0 + 0xFD8);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        func_020b8618(sp10, 0);
        func_02016c74(sp10);
    }
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov057_0222a520));
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a518));
    func_ov057_02227b24(arg0 + 0xF88, sp8, sp0);
    func_02002a58(sp0);
    func_02002a58(sp8);
}
