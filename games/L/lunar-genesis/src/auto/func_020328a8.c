/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030aec(M2C_UNK *, s16, s16);         /* extern */
extern M2C_UNK data_020b242c;
extern M2C_UNK data_020b2a38;

void func_020328a8(void *arg0) {
    M2C_UNK *var_r0;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0xE0);
    if (M2C_FIELD(temp_r4, s16 *, 6) != 0) {
        var_r0 = &data_020b2a38;
    } else {
        var_r0 = &data_020b242c;
    }
    func_02030aec(var_r0, M2C_FIELD(temp_r4, s16 *, 2), M2C_FIELD(temp_r4, s16 *, 4));
    M2C_FIELD(arg0, void **, 0xE0) = (void *) (temp_r4 + 8);
}
