/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f368();
void func_02044794();
void func_020446ac();
extern s16 data_0210e7d8[];
extern s32 data_0210e828[];
extern M2C_UNK func_020447a8;
void func_020448a8(void) {
    s32 temp_r3;
    s32 var_lr;
    void *temp_r0;
    temp_r0                              = (void *) func_0202f368();
    *((s32 *) (((s8 *) temp_r0) + 0x24)) = 0;
    *((s32 *) (((s8 *) temp_r0) + 0x28)) = 0;
    *((s32 *) (((s8 *) temp_r0) + 0x2C)) = 0;
    *((s16 *) (((s8 *) temp_r0) + 0x30)) = 0;
    func_02044794(0);
    func_020446ac();
    for (var_lr = 0; var_lr < 0x1E; var_lr += 1) {
        data_0210e7d8[var_lr] = -1;
        data_0210e828[var_lr] = 0;
    }

    *((M2C_UNK **) (((s8 *) temp_r0) + 0)) = &func_020447a8;
}
