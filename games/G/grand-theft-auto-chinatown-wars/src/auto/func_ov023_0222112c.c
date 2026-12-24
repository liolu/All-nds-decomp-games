/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6cf8();              /* extern */
M2C_UNK func_020a72ac();                    /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov023_02226548;

void func_ov023_0222112c(s32 arg0) {
    s32 spC[3];
    s32 sp8[1];

    (*(s16 *) sp8) = 0x1000;
    func_020a6cf8(spC, arg0 + 0x2C);
    func_020a7958(&data_021ebfe7, spC, 3, sp8, 0, 0);
    func_020a72ac(arg0 + 0x2C, 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov023_02226548));
}
