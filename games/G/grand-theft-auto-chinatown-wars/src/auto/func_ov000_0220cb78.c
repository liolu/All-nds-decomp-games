/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02001c54();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020ace08();        /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216634;
extern M2C_UNK data_ov000_0221723c;

void func_ov000_0220cb78(s32 arg0) {
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov000_0221723c);
    func_02002008(sp8, 0);
    func_02002008(spC, 0);
    func_02002008(sp10, 0);
    func_02001c34(sp14, sp10, spC, sp8);
    func_02001c54(arg0 + 0x24, sp14);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216634));
    func_020ace08(&data_021ec67c, sp0);
    func_02002a58(sp0);
}
