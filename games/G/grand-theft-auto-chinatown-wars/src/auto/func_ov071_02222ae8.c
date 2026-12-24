/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30();    /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_ov071_02225c50;
extern M2C_UNK data_ov071_02226748;

void func_ov071_02222ae8(s32 arg0) {
    s32 sp0[3];

    if ((func_020a74d8(arg0 + 0x10C) != 0) && (func_020a6f30(arg0 + 0x10C) == 0)) {
        func_020a3818(sp0, &data_ov071_02225c50);
        func_020a6d30(arg0 + 0x10C, sp0, 0, 0);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov071_02226748));
}
