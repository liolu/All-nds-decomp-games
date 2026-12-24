/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001960();                    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c54();                         /* extern */
M2C_UNK func_02001ff8();           /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020b785c();                    /* extern */
M2C_UNK func_ov085_02222718(); /* extern */
M2C_UNK func_ov085_02222890();                /* extern */
extern M2C_UNK data_ov085_02229fe8;

void func_ov085_02226d98(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02001c54(arg0 + 0x24);
    func_02001960(arg0 + 0x30, arg2);
    func_020b785c(arg0 + 0x44, arg3);
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_02001ff8(sp20, arg0 + 0x24);
    func_020a6cf8(sp14, arg0 + 0x44);
    func_ov085_02222718(sp10, sp20, sp14);
    func_02001970(spC, 0x4B000);
    if (func_020a15a0(sp10, spC) != 0) {
        func_ov085_02222890(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229fe8));
    func_02001970(sp8, 0x4B000);
    func_020a7674(arg0 + 0x44, arg0 + 0x24, sp8, sp0);
    func_02002a58(sp0);
}
