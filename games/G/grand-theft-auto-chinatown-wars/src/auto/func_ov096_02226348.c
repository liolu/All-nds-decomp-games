/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020af480();          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov096_02227db0;
extern M2C_UNK data_ov096_02227db8;

void func_ov096_02226348(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a74d8(sp0);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227db8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov096_02227db0));
}
