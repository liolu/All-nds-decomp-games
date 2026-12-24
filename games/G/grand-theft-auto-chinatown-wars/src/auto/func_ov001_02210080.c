/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02136d94();             /* extern */
s32 *func_ov001_022157c4();                 /* extern */
s32 func_ov001_022164d8();  /* extern */
extern s32 *data_ov001_0221d910;
extern M2C_UNK func_ov001_02210128;

void func_ov001_02210080(s32 arg0) {
    s32 *temp_r0;

    temp_r0             = func_ov001_022157c4(0x608, 4);
    data_ov001_0221d910 = temp_r0;
    func_02136d94(arg0, (s8 *) temp_r0 + 4, 0x600);
    *data_ov001_0221d910 = func_ov001_022164d8(1, &func_ov001_02210128, 0, 0x78);
}
