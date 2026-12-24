/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();              /* extern */
M2C_UNK func_ov103_02226c94();     /* extern */
M2C_UNK func_ov103_022274cc(); /* extern */
M2C_UNK func_ov103_022274f0();                /* extern */
M2C_UNK func_ov103_02227598();           /* extern */
M2C_UNK func_ov103_022275c4();      /* extern */
M2C_UNK func_ov103_0222768c();           /* extern */
M2C_UNK func_ov103_0222798c(); /* extern */
M2C_UNK func_ov103_022279c0();     /* extern */
extern M2C_UNK data_ov103_0222e460;

void func_ov103_02227500(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 spC[2];
    s32 sp4[2];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x188) = arg1;
    func_ov103_02227598(arg0 + 0xD8, 0);
    func_ov103_022275c4(arg0 + 0xD8, 1, 0);
    func_ov103_0222768c(arg0 + 0xD8, 0xC);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov103_0222e460));
    func_ov103_02226c94(arg0 + 0xD8, spC);
    func_02002a58(spC);
    func_020b400c(sp4, arg2);
    func_ov103_0222798c(arg0 + 0xD8, sp4, 0);
    func_020a2660(sp4);
    func_ov103_022274cc(arg0 + 0x1C, arg3, arg4, 0);
    func_ov103_022274f0(arg0 + 0x1C);
    func_02001970(sp0, 0x1800);
    func_ov103_022279c0(arg0 + 0x1C, sp0);
}
