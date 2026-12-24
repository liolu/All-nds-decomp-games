/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov093_02226fbc();        /* extern */
M2C_UNK func_ov093_02227274(); /* extern */
extern M2C_UNK data_ov093_0222a230;

void func_ov093_02227748(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_ov093_02226fbc(sp0, arg0 + 0x238);
    temp_r5 = func_020a74d8(sp0);
    func_02016c74(sp0);
    if (temp_r5 != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xEBC) == 2) {
            func_ov093_02227274(arg0 + 0x238, 1, 0, 0);
            return;
        }
        func_ov093_02227274(arg0 + 0x238, 1, 0, 1);
        M2C_FIELD(arg0, s32 *, 0xEBC) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov093_0222a230));
    }
}
