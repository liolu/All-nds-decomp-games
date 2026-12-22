/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();            /* extern */
void *func_0206941c();                              /* extern */
M2C_UNK func_020849c4();        /* extern */
extern s32 data_02141fe4;

s32 func_02089600(M2C_UNK arg0, M2C_UNK arg1, s16 arg2) {
    void *temp_r0;

    temp_r0 = func_0206941c();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 4) = arg2;
    func_020849c4(data_02141fe4, temp_r0, arg0);
    func_02000f34(arg1, 0xA);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s16 *, 0x108) = 0x3C;
    return 1;
}
