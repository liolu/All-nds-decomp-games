/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();            /* extern */
M2C_UNK func_02001c48();     /* extern */
void *func_0206941c();                              /* extern */
M2C_UNK func_0207dc08(); /* extern */
M2C_UNK func_020849c4();         /* extern */
extern s32 data_02141fe4;

s32 func_020a65d8(void *arg0, M2C_UNK arg1, s16 arg2) {
    M2C_UNK sp4;
    void *temp_r0;

    temp_r0 = func_0206941c();
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 4) = arg2;
        if (arg2 == 0x45) {
            func_020849c4(data_02141fe4, temp_r0, arg0);
        } else {
            func_02001c48(M2C_FIELD(arg0, s32 *, 0x24), 0, &sp4);
            func_0207dc08(arg1, &sp4, temp_r0 + 9, 3, 1);
        }
        func_02000f34(arg1, 0xA);
        return 1;
    }
    return 0;
}
