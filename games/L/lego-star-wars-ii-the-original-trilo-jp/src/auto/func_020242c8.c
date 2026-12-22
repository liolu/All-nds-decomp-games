/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020111f4();                      /* extern */
M2C_UNK func_0205da90();                      /* extern */
extern M2C_UNK data_020fdeb8;

void *func_020242c8(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fdeb8;
    temp_r1                        = M2C_FIELD(arg0, void **, 0x220);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = (s32) (M2C_FIELD(temp_r1, s32 *, 8) | 2);
    }
    func_020111f4(arg0);
    func_0205da90(arg0);
    return arg0;
}
