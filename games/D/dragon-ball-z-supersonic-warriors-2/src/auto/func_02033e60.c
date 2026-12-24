/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK _ZN7Model3D14RemoveTexturesEv();            /* extern */
s32 _ZN7Model3D7GetMDL0Ev(void *);                  /* extern */
void *func_02027298(u8);                            /* extern */

void func_02033e60(void *arg0) {
    void *temp_r0;

    _ZN7Model3D14RemoveTexturesEv();
    if (_ZN7Model3D7GetMDL0Ev(arg0) == 0) {
        return;
    }
    temp_r0 = func_02027298(M2C_FIELD(arg0, u8 *, 0x1A));
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, s16 *, 0x27A) = 0;
        M2C_FIELD(temp_r0, s16 *, 0x27C) = 0x258;
    }
}
