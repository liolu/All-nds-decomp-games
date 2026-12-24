/* compiler: 1.2/sp4 */
#include "m2c.h"
typedef struct {
    s32 w[5];
} Words5;

s32 func_0201e140();                                /* extern */
M2C_UNK **func_0202f368();                          /* extern */
s32 func_0202f6d0();                                /* extern */
M2C_UNK func_02037f5c();                         /* extern */
M2C_UNK func_02038384();                     /* extern */
extern M2C_UNK data_02082d94;
extern M2C_UNK func_02044df4;

void func_020450f0(void) {
    s32 sp0[6];
    M2C_UNK **temp_r4;

    *(Words5 *) ((s8 *) sp0 + 0) = *(Words5 *) ((s8 *) &data_02082d94 + 0);
    temp_r4                      = func_0202f368();
    if (func_0201e140() != 0) {
        return;
    }
    func_02038384(1);
    *temp_r4 = &func_02044df4;
    func_02037f5c((sp0)[func_0202f6d0()]);
}
