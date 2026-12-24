/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a7770(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov102_02228260;

void func_ov102_02223f54(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x70);
    if ((temp_r0 > 8) && (temp_r0 < 0xB) && (func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov102_02228260));
        func_020a7770(&data_021ec67c, arg0 + 0x12C, sp0);
        func_02002a58(sp0);
    }
}
