/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_ov001_02134c34();               /* extern */
u16 func_ov001_02136290();                       /* extern */
extern M2C_UNK data_ov001_02169e08;
extern M2C_UNK data_ov001_0224ba20;

u16 func_ov001_02136234(void) {
    if (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) != 7) {
        func_02029964();
    }
    func_ov001_02134c34(1);
    M2C_FIELD(&data_ov001_0224ba20, u16 *, 0xE) = func_ov001_02136290(M2C_FIELD(&data_ov001_0224ba20, u16 *, 0xC));
    if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *, u16), 0x38) != NULL) {
        M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *, u16), 0x38)(&data_ov001_02169e08,
                                                                           M2C_FIELD(&data_ov001_0224ba20, u16 *, 0xE));
    }
    return M2C_FIELD(&data_ov001_0224ba20, u16 *, 0xE);
}
