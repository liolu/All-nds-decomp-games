/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02111970();                         /* extern */
s32 func_0211952c();       /* extern */
M2C_UNK func_02119624();             /* extern */
s32 func_02119784();                          /* extern */
M2C_UNK func_0211b8f8();          /* extern */
extern M2C_UNK data_0216d59c;

s32 func_02112a04(void **arg0, M2C_UNK arg1) {
    M2C_UNK sp0;
    void *temp_r4;

    if ((arg0 == NULL) || (temp_r4 = *arg0, (temp_r4 == NULL))) {
        return 2;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x108) != 0) {
        return 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0x1F4) == 4) {
        func_0211b8f8(arg0, &data_0216d59c);
        return 2;
    }
    if (func_0211952c(arg0, arg1, &sp0) == 0) {
        return 0;
    }
    M2C_FIELD(sp0, s32 *, 0x18) = (s32) (M2C_FIELD(sp0, s32 *, 0x18) - 1);
    if ((M2C_FIELD(temp_r4, s32 *, 0x100) == 0) && ((s32) M2C_FIELD(sp0, s32 *, 0x18) <= 0)) {
        func_02111970(M2C_FIELD(sp0, s32 *, 0x14));
        M2C_FIELD(sp0, s32 *, 0x14) = 0;
        if (func_02119784(sp0) != 0) {
            func_02119624(arg0, sp0);
        }
    }
    return 0;
}
