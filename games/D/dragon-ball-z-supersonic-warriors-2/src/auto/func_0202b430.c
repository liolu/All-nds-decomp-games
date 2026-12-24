/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 _ZN7Model3D7GetMDL0Ev(void *);                  /* extern */
u32 func_020189c0();                                /* extern */
M2C_UNK func_0202092c();                            /* extern */
M2C_UNK func_02020a70(void *, s16, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_02021214(void *, M2C_UNK);             /* extern */
M2C_UNK func_0202acdc(void *);                      /* extern */

void func_0202b430(void *arg0) {
    func_0202092c();
    if (_ZN7Model3D7GetMDL0Ev(arg0) != 0) {
        func_02020a70(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 8), -0x20, 0, (s32) M2C_FIELD(arg0, u8 *, 0x21));
        func_0202acdc(arg0);
        return;
    }
    if (func_020189c0() >= 0x80U) {
        return;
    }
    func_02020a70(arg0, M2C_FIELD(M2C_FIELD(arg0, void **, 0x50), s16 *, 8), -0x20, 0, (s32) M2C_FIELD(arg0, u8 *, 0x21));
    M2C_FIELD(arg0, s8 *, 0x260)  = 0;
    M2C_FIELD(arg0, s32 *, 0x250) = 0;
    M2C_FIELD(arg0, u8 *, 0x25D)  = (u8) M2C_FIELD(arg0, u8 *, 0x1A);
    func_02021214(arg0, 0x22);
    M2C_FIELD(arg0, u16 *, 0xE) = (u16) (M2C_FIELD(arg0, u16 *, 0xE) | 8);
}
