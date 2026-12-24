/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac100();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov097_02230678;

void func_ov097_02228798(void *arg0) {
    s32 sp0[2];

    if ((func_020ac100(&data_021ec67c) == 6) && (func_020ac0cc(&data_021ec67c, 6) == 0x11)) {
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov097_02230678));
        func_020b61e8(&data_021ebfe2, 0x1E, sp0);
        func_02002a58(sp0);
    }
}
