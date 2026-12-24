/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov093_02226fbc();        /* extern */
M2C_UNK func_ov093_02227274();    /* extern */
extern M2C_UNK data_ov093_0222a238;

void func_ov093_022275e0(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r6;
    s32 var_r4;

    func_ov093_02226fbc(sp8, arg0 + 0x238);
    var_r6 = 0;
    var_r4 = 0;
    if (func_020a74d8(sp8) != 0) {
        func_ov093_02226fbc(sp0, arg0 + 0x238);
        var_r6 = 1;
        if (func_020a6f30(sp0) != 0) {
            var_r4 = 1;
        }
    }
    if (var_r6 != 0) {
        func_02016c74(sp0);
    }
    func_02016c74(sp8);
    if (var_r4 != 0) {
        func_ov093_02227274(arg0 + 0x238, 1, 0, 1);
        M2C_FIELD(arg0, s8 *, 0xEC0)  = 1;
        M2C_FIELD(arg0, s32 *, 0xEBC) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a238));
    }
}
