#include "m2c.h"

M2C_UNK func_020891fc();                         /* extern */
M2C_UNK func_020a6498();                            /* extern */
extern M2C_UNK data_020fc524;

void *func_020a6a24(void *arg0) {
    func_020a6498();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fc524;
    func_020891fc(arg0 + 8);
    M2C_FIELD(arg0, s16 *, 4) = 0;
    M2C_FIELD(arg0, s16 *, 6) = 0;
    return arg0;
}
