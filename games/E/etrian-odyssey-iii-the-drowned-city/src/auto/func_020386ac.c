/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
M2C_UNK func_02037060();                     /* extern */
u16 func_02038708();                             /* extern */
extern M2C_UNK data_020e6400;
extern M2C_UNK data_02111620;

u16 func_020386ac(void) {
    if (M2C_FIELD(&data_02111620, s32 *, 0x20) != 7) {
        func_02005578();
    }
    func_02037060(1);
    M2C_FIELD(&data_02111620, u16 *, 0) = func_02038708(M2C_FIELD(&data_02111620, u16 *, 0xE));
    if (M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *, u16), 0x2C) != NULL) {
        M2C_FIELD(&data_02111620, M2C_UNK(**)(M2C_UNK *, u16), 0x2C)(&data_020e6400, M2C_FIELD(&data_02111620, u16 *, 0));
    }
    return M2C_FIELD(&data_02111620, u16 *, 0);
}
