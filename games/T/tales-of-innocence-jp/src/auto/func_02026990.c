/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ba4();                         /* extern */
u16 func_020269cc();                             /* extern */
M2C_UNK func_02058a48();                            /* extern */
extern M2C_UNK data_0208fbdc;
extern M2C_UNK data_02102f60;

u16 func_02026990(void) {
    if (M2C_FIELD(&data_02102f60, s32 *, 0x1C) != 7) {
        func_02058a48();
    }
    func_02025ba4(1);
    M2C_FIELD(&data_02102f60, u16 *, 8) = func_020269cc(M2C_FIELD(&data_02102f60, u16 *, 0xC));
    if (M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *, u16), 0x2C) != NULL) {
        M2C_FIELD(&data_02102f60, M2C_UNK(**)(M2C_UNK *, u16), 0x2C)(&data_0208fbdc, M2C_FIELD(&data_02102f60, u16 *, 8));
    }
    return M2C_FIELD(&data_02102f60, u16 *, 8);
}
