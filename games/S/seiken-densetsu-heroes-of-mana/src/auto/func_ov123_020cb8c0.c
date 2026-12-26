#include "m2c.h"

M2C_UNK func_02031c70(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_ov123_020cb7d0(void *);                /* extern */
extern M2C_UNK data_ov123_020da290;
extern M2C_UNK func_ov123_020cb698;
extern M2C_UNK func_ov123_020cb6e0;

void *func_ov123_020cb8c0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da290;
    func_02031c70(arg0 + 4, 5, 0x1B8, &func_ov123_020cb698, &func_ov123_020cb6e0);
    func_02031c70(arg0 + 0x89C, 5, 0x1B8, &func_ov123_020cb698, &func_ov123_020cb6e0);
    func_ov123_020cb7d0(arg0 + 0x1134);
    M2C_FIELD(arg0, s32 *, 0x1b40) = 0;
    M2C_FIELD(arg0, s32 *, 0x1b44) = 0;
    M2C_FIELD(arg0, s32 *, 0x1b48) = 0;
    M2C_FIELD(arg0, s32 *, 0x1b4c) = 0;
    M2C_FIELD(arg0, s32 *, 0x1b50) = 0;
    M2C_FIELD(arg0, s32 *, 0x1b54) = 0;
    M2C_FIELD(arg0, s16 *, 0x1b38) = 0;
    M2C_FIELD(arg0, s16 *, 0x1b3a) = 0;
    M2C_FIELD(arg0, s8 *, 0x1b3c)  = 0;
    return arg0;
}
