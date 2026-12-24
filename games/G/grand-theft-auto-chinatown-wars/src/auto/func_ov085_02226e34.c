/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_ov085_02222718(); /* extern */
M2C_UNK func_ov085_02222bc8();                /* extern */
extern M2C_UNK data_ov085_02229fb8;

void func_ov085_02226e34(void *arg0, s32 arg1, s32 arg2) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c54(arg0 + 0x24);
    func_020b785c(arg0 + 0x40, arg2);
    M2C_FIELD(arg0, s8 *, 0x3C) = 1;
    func_02001ff8(sp20, arg0 + 0x24);
    func_020a6cf8(sp14, arg0 + 0x40);
    func_ov085_02222718(sp10, sp20, sp14);
    func_02001970(spC, 0x32000);
    if (func_020a15a0(sp10, spC) != 0) {
        func_ov085_02222bc8(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229fb8));
    func_02001970(sp8, 0x4B000);
    func_020a7674(arg0 + 0x40, arg0 + 0x24, sp8, sp0);
    func_02002a58(sp0);
}
