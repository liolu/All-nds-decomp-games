/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a6cf8();           /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a7958(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov016_02220f68();        /* extern */
extern M2C_UNK data_021ebfe7;
extern M2C_UNK data_ov016_02228718;

void func_ov016_02220f14(void *arg0) {
    s32 spC[3];
    s32 sp8[1];

    M2C_FIELD(arg0, s8 *, 0x34) = 1;
    if (func_020a74d8(arg0 + 0x20) != 0) {
        func_020a6cf8(spC, arg0 + 0x20);
        func_ov016_02220f68(sp8, 0x1000);
        func_020a7958(&data_021ebfe7, spC, 1, sp8, 0, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov016_02228718));
}
