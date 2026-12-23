/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022334();                         /* extern */
extern s32 data_02158008;

void func_0208fddc(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x98);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0xC)(temp_r0, 1);
    func_02022334(data_02158008);
}
