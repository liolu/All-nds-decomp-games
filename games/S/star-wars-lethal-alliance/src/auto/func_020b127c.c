#include "m2c.h"

s32 func_01ff9f70();                 /* extern */
M2C_UNK func_01ffa064();                /* extern */
M2C_UNK func_02040ff8();                  /* extern */
M2C_UNK func_020b1070();                            /* extern */
extern s32 data_020d5bb4;

void func_020b127c(void *arg0, M2C_UNK arg1) {
    s32 sp4;
    s32 sp0;
    s32 temp_r4;

    func_020b1070();
    func_01ffa064(arg0 + 8, arg1);
    temp_r4 = data_020d5bb4;
    sp4     = (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4), u16 *, 0x18) << temp_r4) * 0x10;
    func_02040ff8(func_01ff9f70(arg0 + 8, 0), &sp4);
    sp0 = (M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 4), u16 *, 0x16) << temp_r4) * 0x10;
    func_02040ff8(func_01ff9f70(arg0 + 8, 1), &sp0);
}
