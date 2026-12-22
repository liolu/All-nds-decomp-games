/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0200c0d0();                            /* extern */
M2C_UNK func_020b8998();               /* extern */
extern M2C_UNK data_02109ee0;
extern M2C_UNK *data_02109f0c;

M2C_UNK *func_020b8164(void *arg0) {
    M2C_UNK *var_r0;

    if ((M2C_FIELD(&data_02109ee0, s8 *, 4) == 1) && (M2C_FIELD(&data_02109ee0, s8 *, 0) == 0)) {
        func_0200c0d0();
    }
    if (data_02109f0c == NULL) {
        return data_02109f0c;
    }
    func_020b8998(data_02109f0c, M2C_FIELD(arg0, u8 *, 0x34));
    var_r0 = &data_02109ee0;
    if (M2C_FIELD(&data_02109ee0, s8 *, 4) == 1) {
        var_r0 = (M2C_UNK *) M2C_FIELD(&data_02109ee0, s8 *, 0);
    }
    return var_r0;
}
