/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02204558();                      /* extern */
M2C_UNK func_ov001_022046e8();                      /* extern */
M2C_UNK func_ov001_02206f74();                      /* extern */
M2C_UNK func_ov001_02206fd0();                      /* extern */
M2C_UNK func_ov001_02207014();                   /* extern */
M2C_UNK func_ov001_0221099c();                      /* extern */
M2C_UNK func_ov001_02214b94();                   /* extern */
s32 func_ov001_02214d44();                       /* extern */
M2C_UNK func_ov001_02216590();              /* extern */
extern s32 data_ov001_0221d878;

void func_ov001_02207434(void) {
    if ((func_ov001_02214d44(1) == 0) && (func_ov001_02214d44(0) == 0)) {
        func_ov001_02216590(0, 0);
        func_ov001_02216590(1, 0);
        func_ov001_02214b94(1);
        func_ov001_02214b94(0);
        func_ov001_022046e8();
        func_ov001_02204558();
        func_ov001_02207014(data_ov001_0221d878);
        func_ov001_02206fd0();
        func_ov001_0221099c();
        func_ov001_02206f74();
    }
}
