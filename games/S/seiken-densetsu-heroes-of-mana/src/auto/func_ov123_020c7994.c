#include "m2c.h"

M2C_UNK func_0200ef44(void *);                       /* extern */
M2C_UNK func_0200eed4(void *);                      /* extern */
M2C_UNK func_ov123_020c9700(M2C_UNK, M2C_UNK *);    /* extern */
extern void *data_ov123_020dfc50;
extern M2C_UNK func_ov123_020c81b4;

s32 func_ov123_020c7994(s32 arg0, s32 arg1) {
    if (data_ov123_020dfc50 == NULL) {
        return 0;
    }
    if (M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE08) != 0) {
        return 0;
    }
    func_0200ef44(data_ov123_020dfc50 + 0xE0C);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE30) = arg0;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE34) = arg1;
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE24) = 0;
    func_ov123_020c9700(0, &func_ov123_020c81b4);
    M2C_FIELD(data_ov123_020dfc50, s32 *, 0xE08) = 1;
    func_0200eed4(data_ov123_020dfc50 + 0xE0C);
    return 1;
}
