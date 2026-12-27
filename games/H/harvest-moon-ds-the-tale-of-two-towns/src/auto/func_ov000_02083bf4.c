/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02029964();                            /* extern */
M2C_UNK func_ov000_020830dc();               /* extern */
u16 func_ov000_02083c68();                       /* extern */
extern M2C_UNK data_ov000_0208c5c8;
extern M2C_UNK data_ov000_0208ed40;

u16 func_ov000_02083bf4(void) {
    if (M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), s32 *, 0x40) != 7) {
        func_02029964();
    }
    func_ov000_020830dc(1);
    M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x5C) =
        func_ov000_02083c68(M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x60));
    if (M2C_FIELD(&data_ov000_0208ed40, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16), 0) != NULL) {
        M2C_FIELD(&data_ov000_0208ed40, M2C_UNK(**)(M2C_UNK, M2C_UNK *, u16),
                  0)(0x08000000, &data_ov000_0208c5c8, M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x5C));
    }
    return M2C_FIELD(M2C_FIELD(&data_ov000_0208ed40, void **, 4), u16 *, 0x5C);
}
