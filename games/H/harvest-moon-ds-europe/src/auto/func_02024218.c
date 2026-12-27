#include "m2c.h"

M2C_UNK func_02006a50(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02022a7c(s32);                         /* extern */
M2C_UNK func_0202440c(void *);                      /* extern */
extern M2C_UNK data_02174c1c;
extern M2C_UNK data_02179184;
extern M2C_UNK data_021791c4;
extern M2C_UNK data_021791e4;
extern M2C_UNK data_02179208;
extern M2C_UNK data_02179258;

void *func_02024218(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02179258;
    M2C_FIELD(arg0, s32 *, 4)      = 5;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021791c4;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_02006a50(arg0 + 0x10, 0x20, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_02174c1c;
    func_0202440c(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_021791e4;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02179208;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_02179184;
    func_02022a7c(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
