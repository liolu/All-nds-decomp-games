/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov120_02235504();
void func_0205a228();
extern M2C_UNK data_021e1a3c;
void func_ov120_022356c4(void *arg0) {
    s32 temp_r0;
    void *temp_r4;
    void *temp_r6;
    void *new_var;
    new_var = *((void **) (((s8 *) (&data_021e1a3c)) + 4));
    temp_r6 = *((void **) (((s8 *) arg0) + 4));
    temp_r4 = new_var;
    if (((void *) 0) != temp_r6) {
        *((s32 *) (((s8 *) temp_r4) + 0x2BC)) = (s32) (*((s32 *) (((s8 *) temp_r6) + 0x84)));
        func_ov120_02235504((s32) temp_r4, *((s32 *) (((s8 *) temp_r4) + 0x2BC)));
        temp_r0 = *((s32 *) (((s8 *) arg0) + 0));
        if ((temp_r0 != 0xE) && (temp_r0 != 0xD)) {
            func_0205a228((s32) (temp_r4 + 0x188), (s32) temp_r6, 0);
        }
    }
}
