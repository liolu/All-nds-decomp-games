/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_02010e50(M2C_UNK, s32, M2C_UNK);      /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a4c50;

void ClearCarisumaMap(void) {
    func_02010e50(0, M2C_FIELD(data_ov000_0204d468, s32 *, 0x508), 0x1900);
    func_02010e50(0, M2C_FIELD(data_ov000_0204d468, s32 *, 0x50C), 0x1900);
}
