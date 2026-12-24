/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev();                        /* extern */
M2C_UNK func_02020a08(void *);                      /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */
M2C_UNK func_02021834(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_02021b44(void *, M2C_UNK);               /* extern */

void func_0202b61c(void *arg0) {
    void *temp_r0;

    if (_ZN7Model3D7GetMDL0Ev() == 0) {
        return;
    }
    temp_r0 = func_02021b44(arg0, 0x11);
    if (temp_r0 != NULL) {
        func_02021834(temp_r0, 0, 5, 0);
        M2C_FIELD(temp_r0, s8 *, 0x1B) = 0x1A;
    }
    func_02020a08(arg0);
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 0x1A);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0x250) | 0x68);
}
