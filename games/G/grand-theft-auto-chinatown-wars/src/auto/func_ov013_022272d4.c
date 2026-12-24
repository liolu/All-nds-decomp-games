/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b01b8();                   /* extern */
s32 func_ov013_02221654();               /* extern */
M2C_UNK func_ov013_022238cc();        /* extern */
M2C_UNK func_ov013_02226e2c(); /* extern */
extern M2C_UNK data_ov013_022292f0;

void func_ov013_022272d4(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];
    s32 sp8;

    sp8 = arg3;
    if ((s32) (M2C_FIELD(arg0, s32 *, 0x98C) + 1) <= 2) {
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov013_022292f0));
        func_ov013_022238cc(spC, sp8);
        func_02001ff8(sp1C, arg1);
        func_ov013_02226e2c(func_ov013_02221654(arg0 + 0x38C, M2C_FIELD(arg0, s32 *, 0x98C)), sp1C, arg2, sp14, spC,
                            (s32) arg4);
        func_020b01b8(spC);
        func_02002a58(sp14);
        M2C_FIELD(arg0, s32 *, 0x98C) += 1;
    }
}
