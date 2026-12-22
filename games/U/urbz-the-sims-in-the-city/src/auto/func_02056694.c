/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();            /* extern */
M2C_UNK func_02001c48();     /* extern */
void *func_0206941c();                              /* extern */
M2C_UNK func_0207dc08(); /* extern */

s32 func_02056694(void *arg0, M2C_UNK arg1, s16 arg2) {
    M2C_UNK sp4;
    void *temp_r0;

    temp_r0 = func_0206941c();
    if (temp_r0 == NULL) {
        return 0;
    }
    M2C_FIELD(temp_r0, s16 *, 4) = arg2;
    func_02001c48(M2C_FIELD(arg0, s32 *, 0x24), 0, &sp4);
    func_0207dc08(arg1, &sp4, temp_r0 + 9, 3, 1);
    func_02000f34(arg1, 0xA);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), s16 *, 0x108) = 0x5A;
    return 1;
}
