/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02008798(void *);                      /* extern */
M2C_UNK func_0200ab80(s32);                         /* extern */

void func_02040ed4(void *arg0) {
    void *temp_r1;
    void *temp_r4;

    temp_r4                     = M2C_FIELD(arg0, void **, 0x30);
    temp_r1                     = M2C_FIELD(M2C_FIELD(arg0, void **, 0x3C), void **, 0x30);
    M2C_FIELD(temp_r1, u8 *, 2) = (u8) (M2C_FIELD(temp_r1, u8 *, 2) | 1);
    func_0200ab80(M2C_FIELD(temp_r4, s32 *, 0));
    func_0200ab80(M2C_FIELD(temp_r4, s32 *, 4));
    func_02008798(temp_r4);
}
