/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205a228();
M2C_UNK func_ov145_022361c0();
extern M2C_UNK data_021e1a3c;
void func_ov145_02236170(void *arg0) {
    s32 temp_r0;
    void *temp_r4;
    void *temp_r5;
    temp_r4 = *((void **) (((s8 *) (&data_021e1a3c)) + 4));
    temp_r5 = *((void **) (((s8 *) arg0) + 4));
    temp_r0 = *((s32 *) (((s8 *) temp_r4) + 0x3A0));
    if (temp_r0 == 0) {
        func_0205a228(*((s32 *) (((s8 *) temp_r4) + 0xA8)), temp_r5, 0);
    } else if (temp_r0 == 4) {
        func_0205a228(*((s32 *) (((s8 *) temp_r4) + 0xAC)), temp_r5, 0);
    }
    func_ov145_022361c0(temp_r4, *((u8 *) (((s8 *) temp_r5) + 0x6C)), temp_r5);
    *((s32 *) (((s8 *) temp_r4) + 0x3AC)) = 3;
}
