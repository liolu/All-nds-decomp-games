#include "m2c.h"

M2C_UNK func_02023580(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_ov123_020869f0(void *);                /* extern */
extern M2C_UNK data_ov123_020d6d70;
extern M2C_UNK data_ov123_020d6d78;

s32 func_ov123_02083dd8(void *arg0) {
    if (arg0 == NULL) {
        func_02023580(&data_ov123_020d6d70, &data_ov123_020d6d78, 0, 0x1B);
    }
    if (arg0 == NULL) {
        return 1;
    }
    if (M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24) == NULL) {
        return 1;
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 1);
    M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x24)(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 0x1C) == 0)) {
        func_ov123_020869f0(arg0);
        return 0;
    }
    return 1;
}
