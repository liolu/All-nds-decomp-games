/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02010830();                                /* extern */
s32 func_0201088c();                                /* extern */
M2C_UNK func_ov003_02294d94();                      /* extern */
M2C_UNK func_ov003_02297590(); /* extern */
M2C_UNK func_ov003_02297b50(); /* extern */
extern M2C_UNK data_0203b5b8;
extern M2C_UNK data_0203b5c0;
extern M2C_UNK data_0205ca90;
extern M2C_UNK func_02011024;

void func_0200e58c(void) {
    s32 temp_r5;

    func_ov003_02294d94();
    temp_r5 = func_02010830();
    func_ov003_02297590(temp_r5, 0x2F92, &data_0203b5b8, 0, 0, func_0201088c(), 0x1E);
    func_ov003_02297b50(&data_0203b5c0, 0, &func_02011024, 0);
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 5;
}
