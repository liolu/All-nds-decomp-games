#include "m2c.h"

M2C_UNK func_0205ef94();                      /* extern */
M2C_UNK func_02089acc();                      /* extern */
extern M2C_UNK data_020eb968;
extern M2C_UNK data_020ebd8c;
extern M2C_UNK data_020f4e6c;
extern M2C_UNK data_020f4e9c;

void *func_0205e1d0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020eb968;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020ebd8c;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020f4e6c;
    M2C_FIELD(arg0, M2C_UNK **, 4) = &data_020f4e9c;
    func_0205ef94(arg0 + 0x24);
    func_02089acc(arg0 + 0x1DC);
    return arg0;
}
