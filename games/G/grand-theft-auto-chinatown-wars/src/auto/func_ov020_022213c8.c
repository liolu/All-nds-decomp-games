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
M2C_UNK func_ov020_022256f8();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov020_02227860;

void func_ov020_022213c8(void *arg0) {
    s32 sp0[2];
    s32 var_r5;

    func_020abcc4(sp0, &data_021ec67c);
    if (func_020a74d8(sp0) == 0) {
        var_r5 = 1;
    } else {
        var_r5 = 0;
    }
    func_02016c74(sp0);
    if (var_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov020_02227860));
        func_ov020_022256f8(M2C_FIELD(arg0, s32 *, 0x24));
    }
}
