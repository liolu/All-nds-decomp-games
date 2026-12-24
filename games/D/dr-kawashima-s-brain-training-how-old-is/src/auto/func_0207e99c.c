/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011364();       /* extern */
M2C_UNK func_0207ead0();                            /* extern */
M2C_UNK func_0207eaf4();                     /* extern */
extern s32 (*data_020e066c)(M2C_UNK *, M2C_UNK *);
extern M2C_UNK data_020e06a0;
extern M2C_UNK data_020e06e0;
extern M2C_UNK func_0207e954;

s32 func_0207e99c(void) {
    func_0207eaf4(3);
    if (func_02011364(&func_0207e954, data_020e066c(&data_020e06a0, &data_020e06e0), &data_020e06a0) == 2) {
        return 1;
    }
    func_0207ead0();
    func_0207eaf4(9);
    return 0;
}
