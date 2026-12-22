/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0202a490(); /* extern */
s32 func_0202b98c();                        /* extern */
extern s32 data_0207f918;

void func_020579bc(void *arg0) {
    func_0202a490(0x43, 0xA1, 5, (u16) M2C_FIELD(arg0, s32 *, 0xA8), 0x10,
                  func_0202b98c(M2C_FIELD(arg0, s32 *, 0x4C), data_0207f918), 0x1F);
}
