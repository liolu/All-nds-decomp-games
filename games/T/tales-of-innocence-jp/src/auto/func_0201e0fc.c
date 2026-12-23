/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_0213a290();                   /* extern */
s32 func_ov001_0213a5e4();                       /* extern */

void func_0201e0fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        M2C_FIELD(arg0, s32 *, 0x74) = func_ov001_0213a5e4(M2C_FIELD(arg0, s32 *, 0x70));
        func_ov001_0213a290(M2C_FIELD(arg0, s32 *, 0x70));
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
}
