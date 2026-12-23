/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057c94();                 /* extern */
extern M2C_UNK data_02120f68;

void func_020ac518(void *arg0, void *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02120f68;
        func_02057c94(arg1 + 4, arg0 + 4);
        M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x10);
        M2C_FIELD(arg1, u8 *, 0x14)  = (u8) M2C_FIELD(arg0, u8 *, 0x14);
    }
}
