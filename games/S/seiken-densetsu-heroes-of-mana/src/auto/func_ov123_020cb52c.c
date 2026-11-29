#include "m2c.h"

M2C_UNK func_02031c70(void *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020da1f8;
extern M2C_UNK func_ov123_020cb43c;
extern M2C_UNK func_ov123_020cb464;

void *func_ov123_020cb52c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov123_020da1f8;
    func_02031c70(arg0 + 8, 5, 0x28, &func_ov123_020cb43c, &func_ov123_020cb464);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    return arg0;
}
