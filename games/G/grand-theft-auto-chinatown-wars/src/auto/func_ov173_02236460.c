/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
extern M2C_UNK data_021e1a3c;
void func_ov173_02236460(void *arg0) {
    s8 *new_var;
    void *temp_r4;
    temp_r4                              = *((void **) (((s8 *) (&data_021e1a3c)) + 4));
    new_var                              = ((s8 *) (*((void **) (((s8 *) arg0) + 4)))) + 0xB8;
    *((s32 *) (((s8 *) temp_r4) + 0xB8)) = 0;
    if ((*((u16 *) new_var)) != 0) {
        func_0200c420(*((s32 *) (((s8 *) temp_r4) + 0xB0)), 1);
        func_0200c420(*((s32 *) (((s8 *) temp_r4) + 0xB4)), 0);
    } else {
        func_0200c420(*((s32 *) (((s8 *) temp_r4) + 0xB4)), 1);
        func_0200c420(*((s32 *) (((s8 *) temp_r4) + 0xB0)), 0);
    }
    func_0200c420(*((s32 *) (((s8 *) temp_r4) + 0xA8)), 1);
}
