/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010034();       /* extern */
M2C_UNK func_02023234();                     /* extern */
M2C_UNK func_02023244();                            /* extern */
extern M2C_UNK data_0207d9a0;
extern M2C_UNK data_0207da00;
extern M2C_UNK data_0207da40;
extern M2C_UNK func_02023368;

s32 func_02023304(void) {
    func_02023234(3);
    if (func_02010034(&func_02023368,
                      M2C_FIELD(&data_0207d9a0, s32(**)(M2C_UNK *, M2C_UNK *), 0x3C)(&data_0207da00, &data_0207da40),
                      &data_0207da00) == 2) {
        return 1;
    }
    func_02023244();
    func_02023234(9);
    return 0;
}
