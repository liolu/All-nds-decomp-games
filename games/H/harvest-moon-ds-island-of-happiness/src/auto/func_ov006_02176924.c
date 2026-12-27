#include "m2c.h"

M2C_UNK func_ov006_0216e2a0();                      /* extern */
M2C_UNK func_ov006_02185cf4();                /* extern */
M2C_UNK func_ov006_0218c8c0();             /* extern */
extern M2C_UNK data_ov006_02194f64;
extern M2C_UNK data_ov006_02194f68;

void func_ov006_02176924(s32 arg0) {
    func_ov006_0216e2a0();
    if (arg0 != 0) {
        if ((M2C_FIELD(M2C_FIELD(&data_ov006_02194f64, void **, 4), u8 *, 0x116) == 0) &&
            (M2C_FIELD(&data_ov006_02194f64, u8 *, 0) == 1)) {
            func_ov006_02185cf4(M2C_FIELD(&data_ov006_02194f64, void **, 4) + 0x117);
        }
    }
    func_ov006_0218c8c0(&data_ov006_02194f68);
}
