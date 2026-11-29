#include "m2c.h"

M2C_UNK func_02031a80(s32);                         /* extern */
M2C_UNK func_02031db0(s32, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
extern M2C_UNK func_ov123_020cb464;

s32 func_ov123_020cb5a8(s32 arg0) {
    func_02031db0(arg0 + 8, 5, 0x28, &func_ov123_020cb464);
    func_02031a80(arg0);
    return arg0;
}
