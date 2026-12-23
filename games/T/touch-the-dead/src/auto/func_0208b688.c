/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

M2C_UNK func_02088ea4();                      /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */

void func_0208b688(void *arg0, s32 arg1) {
    s32 temp_r6;
    void **temp_r1;
    void *temp_r0;

    temp_r6 = func_0208a024();
    temp_r0 = M2C_FIELD(arg0, void **, 0);
    temp_r1 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, void ***, 4) = temp_r1;
    }
    if (temp_r1 != NULL) {
        *temp_r1 = temp_r0;
    }
    M2C_FIELD(arg0, void **, 0)  = NULL;
    M2C_FIELD(arg0, void ***, 4) = NULL;
    M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x4F);
    M2C_FIELD(arg0, s32 *, 0x14) = arg1;
    func_02088ea4(arg0 + 0x18);
    func_0208a038(temp_r6);
}
