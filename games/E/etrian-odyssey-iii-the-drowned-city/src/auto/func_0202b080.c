/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202aa5c();           /* extern */
extern M2C_UNK data_020fe780;

void func_0202b080(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1434) =
        (s32) M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1218);
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1430) = arg0;
    func_0202aa5c(M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1434),
                  M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1430), 0);
    M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1218) =
        (s32) (M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), s32 *, 0x1218) + 0x6000);
}
