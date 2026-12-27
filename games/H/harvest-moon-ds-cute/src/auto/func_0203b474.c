#include "m2c.h"

M2C_UNK func_0201ed10(void *);                      /* extern */
M2C_UNK func_0201f45c(s32);                         /* extern */
M2C_UNK func_02041774(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK data_02169e70;

void *func_0203b474(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x1F1C) = &data_02169e70;
    func_0201f45c(arg0 + 0x1F1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x1EB0) = &data_02169a58;
    func_0201ed10(arg0 + 0x1EB0);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E74) = &data_02169a58;
    func_0201ed10(arg0 + 0x1E74);
    M2C_FIELD(arg0, M2C_UNK **, 0x1E38) = &data_02169a58;
    func_0201ed10(arg0 + 0x1E38);
    func_02041774(arg0);
    func_020b1dec(arg0);
    return arg0;
}
