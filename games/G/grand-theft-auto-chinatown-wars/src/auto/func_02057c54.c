/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020602a0();
extern M2C_UNK data_021e1040;

void func_02057c54(void *arg0) {
    s32 sp0[2];
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s32 *, 0xBC)     = 0;
        M2C_FIELD(temp_r0, s32 *, 0xC0)     = 0;
        M2C_FIELD(&data_021e1040, s16 *, 6) = 0;
        M2C_FIELD(sp0, s32 *, 4)            = 0;
        (*(s32 *) sp0)                      = 0xFFFF4000;
        func_020602a0((s32) (temp_r0 + 0x98), (s32) sp0);
    }
}
