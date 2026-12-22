/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02004018();                                /* extern */
M2C_UNK func_0200425c();                    /* extern */
M2C_UNK func_0201d760();                     /* extern */
void *func_0207b1d8();         /* extern */
M2C_UNK func_0207bc2c();                      /* extern */

void func_0201fa80(void *arg0, void **arg1) {
    void *temp_r4;

    temp_r4 = func_0207b1d8(0x65, M2C_FIELD(arg0, u16 *, 2), 0xC);
    func_0201d760(arg1);
    func_0200425c(0x45800000, M2C_FIELD(temp_r4, s32 *, 0));
    M2C_FIELD(*arg1, s32 *, 0) = func_02004018();
    func_0200425c(0x45800000, M2C_FIELD(temp_r4, s32 *, 4));
    M2C_FIELD(*arg1, s32 *, 4) = func_02004018();
    func_0200425c(0x45800000, M2C_FIELD(temp_r4, s32 *, 8));
    M2C_FIELD(*arg1, s32 *, 8) = func_02004018();
    func_0207bc2c(temp_r4);
}
