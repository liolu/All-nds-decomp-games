/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad700();              /* extern */
extern M2C_UNK data_ov051_0222df08;

void func_ov051_02228c04(s32 arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x2318) != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222df08));
        func_020ad700(arg0 + 0x2318, sp0);
        func_02002a58(sp0);
    }
}
