/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000f5c();                  /* extern */
M2C_UNK func_02000fb4();                      /* extern */
s32 func_02039160();                             /* extern */
s32 func_02039214();                        /* extern */

void func_020656e0(void *arg0, void *arg1) {
    s32 sp4;
    s32 sp0;

    func_02000f5c(&sp0, func_02039214(0x41000000, func_02039160(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u16 *, 0xC))));
    func_02000f5c(&sp4, func_02039214(0x41000000, func_02039160(M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), u16 *, 0xA))));
    func_02000fb4(arg0);
    M2C_FIELD(arg0, s32 *, 0) = sp4;
    M2C_FIELD(arg0, s32 *, 4) = sp0;
}
