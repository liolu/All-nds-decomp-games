/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK func_02010e68(s32, s32, M2C_UNK);           /* extern */
extern void *data_02038538;
extern M2C_UNK data_ov000_0204c8b8;

void RestoreLoadGameDataOnlyKuni0Item(M2C_UNK arg0) {
    func_02010e68(arg0 + 0x118, M2C_FIELD(data_02038538, s32 *, 0x28), 0x2D0);
}
