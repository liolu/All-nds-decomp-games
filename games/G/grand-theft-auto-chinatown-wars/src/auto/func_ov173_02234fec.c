/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov173_0223519c();
void func_ov173_022351c4();
void func_0205df14();
s32 func_ov173_02234fec(void *arg0) {
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0xCA) != 0) {
        if (M2C_FIELD(arg0, u16 *, 0xB8) != 0) {
            func_ov173_0223519c(arg0);
        } else {
            func_ov173_022351c4();
        }
        if (M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK *), 0x34) != NULL) {
            func_0205df14((s32) sp0, 9, (s32) arg0);
            M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK *), 0x34)(sp0);
        }
        return 4;
    }
    return 5;
}
