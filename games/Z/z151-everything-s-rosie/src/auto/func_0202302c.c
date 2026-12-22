/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010034();       /* extern */
M2C_UNK func_02022f5c();                     /* extern */
M2C_UNK func_02022f6c();                            /* extern */
extern M2C_UNK data_0207a420;
extern M2C_UNK data_0207a480;
extern M2C_UNK data_0207a4c0;
extern M2C_UNK func_02023090;

s32 func_0202302c(void) {
    func_02022f5c(3);
    if (func_02010034(&func_02023090,
                      M2C_FIELD(&data_0207a420, s32(**)(M2C_UNK *, M2C_UNK *), 0x3C)(&data_0207a480, &data_0207a4c0),
                      &data_0207a480) == 2) {
        return 1;
    }
    func_02022f6c();
    func_02022f5c(9);
    return 0;
}
