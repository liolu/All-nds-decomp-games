/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02052064();                             /* extern */
void **func_0205208c();                             /* extern */
M2C_UNK func_020adf90();                            /* extern */
M2C_UNK func_020adfd8();                         /* extern */
M2C_UNK func_020ae004();                         /* extern */
M2C_UNK func_020ae02c();                         /* extern */
M2C_UNK func_020ae054();                         /* extern */
M2C_UNK func_020ae07c();                         /* extern */
M2C_UNK func_020ae0a4();                         /* extern */

void func_020ae0d0(void) {
    s32 temp_r4;
    void **temp_r0;

    temp_r4 = func_02052064(1);
    func_020adf90();
    func_020adfd8(temp_r4);
    func_020ae004(temp_r4);
    func_020ae02c(temp_r4);
    func_020ae054(temp_r4);
    func_020ae07c(temp_r4);
    func_020ae0a4(temp_r4);
    temp_r0 = func_0205208c();
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x1C)(temp_r0, 1);
}
