/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a77b0();           /* extern */
extern M2C_UNK data_ov056_0222b678;
extern M2C_UNK data_ov056_0222ba88;

void func_ov056_02224c6c(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    u8 temp_r0;

    if ((func_020a74d8(arg0 + 0x64) != 0) && (func_020a6f30(arg0 + 0x64) != 0)) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov056_0222ba88));
        func_020a75c0(arg0 + 0x64, sp8);
        func_02002a58(sp8);
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x2D);
        if ((temp_r0 == 0) && (temp_r0 == 0)) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov056_0222b678));
            func_020a77b0(arg0 + 0x64, sp0);
            func_02002a58(sp0);
        }
    }
}
