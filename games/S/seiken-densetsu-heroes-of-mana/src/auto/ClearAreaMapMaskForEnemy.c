/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_02010e50(M2C_UNK, s32, M2C_UNK);      /* extern */
extern s32 data_ov000_0204d468;
extern M2C_UNK data_ov003_020a6244;

void ClearAreaMapMaskForEnemy(void) {
    func_02010e50(0, data_ov000_0204d468 + 0x540, 0x140);
}
