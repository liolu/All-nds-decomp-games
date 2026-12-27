#include "m2c.h"

M2C_UNK func_ov006_021728a4();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_021771cc();                      /* extern */
M2C_UNK func_ov006_0218bbc8();               /* extern */
extern u8 data_ov006_02194fc8;
extern M2C_UNK func_ov006_0217a6a8;

void func_ov006_0217a670(void) {
    if (data_ov006_02194fc8 == 0) {
        func_ov006_021771cc();
    }
    func_ov006_021728a4();
    func_ov006_0218bbc8(8);
    func_ov006_02176ea8(&func_ov006_0217a6a8);
}
