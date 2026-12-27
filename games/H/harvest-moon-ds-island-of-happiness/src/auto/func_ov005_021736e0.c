#include "m2c.h"

s32 func_0202811c();       /* extern */
M2C_UNK func_ov005_02173610();               /* extern */
M2C_UNK func_ov005_02173620();                      /* extern */
extern M2C_UNK data_ov005_0218dac0;
extern M2C_UNK data_ov005_0218db00;
extern M2C_UNK data_ov005_0218db40;
extern M2C_UNK func_ov005_02173740;

s32 func_ov005_021736e0(void) {
    func_ov005_02173610(3);
    if (func_0202811c(
            &func_ov005_02173740,
            M2C_FIELD(&data_ov005_0218dac0, s32(**)(M2C_UNK *, M2C_UNK *), 0x28)(&data_ov005_0218db00, &data_ov005_0218db40),
            &data_ov005_0218db00) == 2) {
        return 1;
    }
    func_ov005_02173620();
    func_ov005_02173610(9);
    return 0;
}
