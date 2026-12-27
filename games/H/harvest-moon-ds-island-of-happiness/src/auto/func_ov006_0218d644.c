#include "m2c.h"

M2C_UNK func_ov006_0218b898();              /* extern */
M2C_UNK func_ov006_0218d1f0();                      /* extern */
extern s32 data_ov006_021950ac;

void func_ov006_0218d644(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_ov006_0218d1f0();
    if (arg0 >= (u32) (data_ov006_021950ac + 0x1A0)) {
        var_r4 = 1;
    }
    func_ov006_0218b898(M2C_FIELD(((var_r4 * 0x1A0) + data_ov006_021950ac), s32 *, 0x19C), arg0);
}
