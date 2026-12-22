/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200c0d0();                            /* extern */
M2C_UNK func_020b8998();               /* extern */
extern M2C_UNK data_02109ec0;
extern M2C_UNK *data_02109eec;

M2C_UNK *func_020b8164(void *arg0) {
    M2C_UNK *var_r0;

    if ((M2C_FIELD(&data_02109ec0, s8 *, 4) == 1) && (M2C_FIELD(&data_02109ec0, s8 *, 0) == 0)) {
        func_0200c0d0();
    }
    if (data_02109eec == NULL) {
        return data_02109eec;
    }
    func_020b8998(data_02109eec, M2C_FIELD(arg0, u8 *, 0x34));
    var_r0 = &data_02109ec0;
    if (M2C_FIELD(&data_02109ec0, s8 *, 4) == 1) {
        var_r0 = (M2C_UNK *) M2C_FIELD(&data_02109ec0, s8 *, 0);
    }
    return var_r0;
}
