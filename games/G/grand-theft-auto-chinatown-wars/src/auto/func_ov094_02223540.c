/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6c54();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_ov094_02223684();                   /* extern */
M2C_UNK func_ov094_0222357c();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov094_02223540(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a6c54(sp0, arg0 + 0x1c);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_ov094_02223684(arg0);
        return;
    }
    func_ov094_0222357c(arg0);
}
