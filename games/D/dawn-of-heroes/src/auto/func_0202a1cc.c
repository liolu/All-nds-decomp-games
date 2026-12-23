/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202dd7c();                            /* extern */

void func_0202a1cc(void *arg0) {
    void *temp_r1;

    func_0202dd7c();
    temp_r1 = M2C_FIELD(arg0, void **, 0x16C);
    if (temp_r1 != NULL) {
        M2C_FIELD(arg0, s32 *, 0xC)  = (s32) (0 - M2C_FIELD(temp_r1, s32 *, 0x24));
        M2C_FIELD(arg0, s32 *, 0x10) = (s32) (0 - M2C_FIELD(M2C_FIELD(arg0, void **, 0x16C), s32 *, 0x28));
        M2C_FIELD(arg0, s32 *, 0x14) = (s32) (0 - M2C_FIELD(M2C_FIELD(arg0, void **, 0x16C), s32 *, 0x2C));
    }
}
