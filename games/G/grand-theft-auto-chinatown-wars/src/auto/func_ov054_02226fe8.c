/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov054_02228a08;

void func_ov054_02226fe8(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    if ((func_020a74d8(arg0 + 0x1C8) != 0) && (func_020a6f30(arg0 + 0x1C8) != 0)) {
        func_020a6cf8(sp10, &data_021ec67c);
        func_020a6cf8(sp4, arg0 + 0x1C8);
        func_020a2998(sp1C, sp10, sp4);
        func_020a2990(sp0, sp1C);
        if (func_020a2290(sp0, 5) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov054_02228a08));
        }
    }
}
