#include "m2c.h"

M2C_UNK func_ov123_020a9cb8();                      /* extern */
M2C_UNK func_ov123_020c48bc(s32, M2C_UNK, M2C_UNK *, s32 *); /* extern */
M2C_UNK func_ov123_020c7210(M2C_UNK, M2C_UNK *);    /* extern */
extern M2C_UNK data_ov123_020d31f4;
extern void *data_ov123_020dfa28;
extern M2C_UNK func_ov123_020a9be8;

void func_ov123_020a9c44(M2C_UNK arg0) {
    s32 sp4;
    M2C_UNK sp0;

    func_ov123_020c48bc(M2C_FIELD(data_ov123_020dfa28, s32 *, 8), 0, &sp0, &sp4);
    sp4 -= 4;
    func_ov123_020a9cb8();
    if (sp4 > (s32) M2C_FIELD(&data_ov123_020d31f4, u16 *, 2)) {
        return;
    }
    func_ov123_020a9cb8();
    func_ov123_020c7210(arg0, &func_ov123_020a9be8);
}
