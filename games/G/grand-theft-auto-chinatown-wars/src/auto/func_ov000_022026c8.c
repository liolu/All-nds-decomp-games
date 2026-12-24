/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020ad228();       /* extern */
M2C_UNK func_020af454();                      /* extern */
M2C_UNK func_020af480();       /* extern */
s32 func_020b7774();                        /* extern */
s32 func_ov000_022026b4();                          /* extern */
M2C_UNK func_ov000_022028ac();                /* extern */
extern M2C_UNK data_ov000_02216ec4;

void func_ov000_022026c8(void *arg0) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r5;

    func_020a2a28(sp4);
    func_020ad228(arg0 + 0x24, sp4, sp0);
    if ((func_020a74d8(sp4) == 0) || ((*(s32 *) sp0) != 0)) {
        func_020af454(arg0);
        func_ov000_022028ac(arg0);
        func_02016c74(sp4);
        return;
    }
    temp_r5                      = func_ov000_022026b4();
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) (temp_r5 + func_020b7774(0x168, 0x2D0));
    M2C_FIELD(arg0, s8 *, 0x3D)  = 1;
    func_020af480(arg0, *(PAIR8 *) (&data_ov000_02216ec4));
    func_02016c74(sp4);
}
