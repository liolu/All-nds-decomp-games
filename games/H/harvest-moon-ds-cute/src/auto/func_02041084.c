#include "m2c.h"

M2C_UNK func_0201ed10(void *);                      /* extern */
M2C_UNK func_02041774(void *);                      /* extern */
M2C_UNK func_020b1dec(void *);                      /* extern */
extern M2C_UNK data_02169a58;
extern M2C_UNK data_02171690;

void *func_02041084(void *arg0) {
    void **temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02171690;
    temp_r0                        = M2C_FIELD(arg0, void ***, 0x1E74);
    if (temp_r0 != NULL) {
        M2C_FIELD(*temp_r0, M2C_UNK(**)(), 4)(temp_r0);
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x1E38) = &data_02169a58;
    func_0201ed10(arg0 + 0x1E38);
    func_02041774(arg0);
    func_020b1dec(arg0);
    return arg0;
}
