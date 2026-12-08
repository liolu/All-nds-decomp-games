/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0209d128(M2C_UNK *, s32);              /* extern */
extern M2C_UNK data_ov003_02141f4c;
extern M2C_UNK data_ov003_02141f78;

void func_ov003_0213dc20(u32 arg0) {
    if (arg0 <= (u32) M2C_FIELD(&data_ov003_02141f4c, u32 *, 0x44)) {
        return;
    }
    func_0209d128(&data_ov003_02141f78, arg0 - M2C_FIELD(&data_ov003_02141f4c, u32 *, 0x44));
}
