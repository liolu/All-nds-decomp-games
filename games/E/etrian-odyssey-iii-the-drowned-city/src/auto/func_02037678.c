/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02010548();                       /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
s32 func_020376dc();                                /* extern */
M2C_UNK func_02038bbc();                            /* extern */
extern M2C_UNK data_020e6190;
extern M2C_UNK data_02111620;
extern M2C_UNK data_02112460;

s32 func_02037678(void) {
    if (func_02010548(&data_02112460) != 0) {
        _Z16unkfunc_02121100i();
        return 0;
    }
    if (func_020376dc() == 0) {
        if (M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *), 0x2C) != NULL) {
            M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *), 0x2C)(&data_020e6190);
        }
        func_02038bbc();
        return 0;
    }
    return 1;
}
