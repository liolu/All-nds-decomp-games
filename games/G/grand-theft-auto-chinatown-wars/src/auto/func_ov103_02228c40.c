/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a4e98(); /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020ace18();        /* extern */
M2C_UNK func_020af480();       /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov103_0222e400;
extern M2C_UNK data_ov103_0222e408;

void func_ov103_02228c40(void *arg0) {
    s32 spC[2];
    s32 sp4[2];
    s32 temp_r5;

    func_020abcc4(spC, &data_021ec67c);
    temp_r5 = func_020a74d8(spC);
    func_02016c74(spC);
    if (temp_r5 != 0) {
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov103_0222e408));
        func_020ace18(&data_021ec67c, sp4);
        func_02002a58(sp4);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        func_020a4e98(&data_ov000_02217fe0, 0x133, 1, 0xF0, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e400));
}
