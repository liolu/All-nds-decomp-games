/* compiler: 2.0/sp1p5 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0202724c();                            /* extern */
M2C_UNK func_0202e22c(void *, M2C_UNK *, M2C_UNK);  /* extern */
extern M2C_UNK func_0213732c;

void func_02017120(void *arg0) {
    func_0202724c();
    if ((M2C_FIELD(arg0, s32 *, 0x2594) == M2C_FIELD(arg0, s32 *, 0x2590)) &&
        (M2C_FIELD(arg0, s32 *, 0x258C) == M2C_FIELD(arg0, s32 *, 0x2588))) {
        return;
    }
    func_0202e22c(arg0 + 0x25E8, &func_0213732c, 0);
    M2C_FIELD(arg0, s32 *, 0x2594) = (s32) M2C_FIELD(arg0, s32 *, 0x2590);
    M2C_FIELD(arg0, s32 *, 0x258C) = (s32) M2C_FIELD(arg0, s32 *, 0x2588);
}
