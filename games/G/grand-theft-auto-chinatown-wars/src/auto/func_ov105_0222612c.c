/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_ov105_02226170();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov105_0222caa8;

void func_ov105_0222612c(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];

    func_02001ff8(spC, arg0 + 0x24);
    func_ov105_02226170(sp8, 0x1000);
    func_020a7958(&data_021ebfe7, spC, 6, sp8, 0, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov105_0222caa8));
}
