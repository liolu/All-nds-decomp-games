/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02010554();       /* extern */
M2C_UNK func_02037060();                     /* extern */
M2C_UNK _Z16unkfunc_02121100i();                            /* extern */
extern M2C_UNK data_02111620;
extern M2C_UNK data_02111680;
extern M2C_UNK data_021116c0;
extern M2C_UNK func_02037204;

s32 func_020371a0(void) {
    func_02037060(3);
    if (func_02010554(&func_02037204,
                      M2C_FIELD(&data_02111620, s32(**)(M2C_UNK *, M2C_UNK *), 0x48)(&data_02111680, &data_021116c0),
                      &data_02111680) == 2) {
        return 1;
    }
    _Z16unkfunc_02121100i();
    func_02037060(9);
    return 0;
}
