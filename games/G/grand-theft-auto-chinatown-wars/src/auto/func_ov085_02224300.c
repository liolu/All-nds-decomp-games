/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov085_02229a50;

void func_ov085_02224300(void *arg0) {
    s32 sp0[2];
    s32 temp_r0;

    temp_r0                      = M2C_FIELD(arg0, s32 *, 0x74) - 1;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_r0;
    if (temp_r0 == 0) {
        if (func_02016cd0(arg0 + 0x84) != 0) {
            func_02016c80(arg0 + 0x84);
        }
    } else {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov085_02229a50));
        func_020b61e8(&data_021ebfe2, func_020b7774(0x1E, 0x3C), sp0);
        func_02002a58(sp0);
    }
}
