/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov079_022237ec();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov079_022247b8;

void func_ov079_0222364c(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    M2C_FIELD(arg0, s8 *, 0x26E) = 1;
    func_020abcc4(sp0, &data_021ec67c);
    temp_r5 = func_020a74d8(sp0);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov079_022247b8));
        return;
    }
    func_ov079_022237ec(arg0);
}
