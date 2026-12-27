/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_ov003_02263300(); /* extern */
void *func_ov003_0227066c();   /* extern */
s32 func_ov003_0227cd60();                   /* extern */
extern M2C_UNK data_ov003_022a90dc;

void func_ov003_02270b78(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_r0;

    temp_r0 = func_ov003_0227066c(arg3, arg0, arg1);
    if (temp_r0 == NULL) {
        return;
    }
    func_ov003_02263300(1, 0, 8, &data_ov003_022a90dc, func_ov003_0227cd60(arg0), arg1, M2C_FIELD(temp_r0, s32 *, 0x10));
    M2C_FIELD(temp_r0, s32 *, 0) = 0x6A;
}
