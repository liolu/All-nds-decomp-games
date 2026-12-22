#include "m2c.h"

M2C_UNK func_02099aac();                         /* extern */

void func_02097c60(void *arg0) {
    void **temp_r0;

    func_02099aac(M2C_FIELD(arg0, s32 *, 0xBC));
    temp_r0 = M2C_FIELD(arg0, void ***, 0xA0);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x14)(temp_r0, M2C_FIELD(arg0, s32 *, 0xB4));
}
