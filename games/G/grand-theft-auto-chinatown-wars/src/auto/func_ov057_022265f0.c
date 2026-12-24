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
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b8618();              /* extern */
M2C_UNK func_ov057_02226654();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a600;

void func_ov057_022265f0(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if (temp_r5 != 0) {
        func_020abcc4(sp8, &data_021ec67c);
        func_020b8618(sp8, 0);
        func_02016c74(sp8);
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222a600));
    func_ov057_02226654(arg0 + 0x11F8, sp0);
    func_02002a58(sp0);
}
