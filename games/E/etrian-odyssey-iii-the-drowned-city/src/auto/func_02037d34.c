/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02010554();       /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK data_02111680;
extern M2C_UNK data_02111760;
extern M2C_UNK func_02037d98;

s32 func_02037d34(void) {
    func_02037060(3);
    if (func_02010554(&func_02037d98,
                      M2C_FIELD(&data_02111620, s32(**)(M2C_UNK *, M2C_UNK *), 0x44)(&data_02111680, &data_02111760),
                      &data_02111680) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    func_02037060(9);
    return 0;
}
