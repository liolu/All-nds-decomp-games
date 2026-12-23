/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02039f1c();                 /* extern */
M2C_UNK func_0204d000();                    /* extern */
extern s32 data_0208daa8;

void func_0203ce60(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, s32), 0x54)(temp_r0, 0);
    func_02039f1c(arg0, 0xAB);
    func_0204d000(data_0208daa8, 0);
}
