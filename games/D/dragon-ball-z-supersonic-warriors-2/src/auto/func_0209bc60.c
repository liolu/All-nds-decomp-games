/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200a200();                            /* extern */
M2C_UNK func_0200a230(s32);                         /* extern */
M2C_UNK func_0200a92c();                            /* extern */
extern void *data_020d934c;

void func_0209bc60(void) {
    func_0200a92c();
    func_0200a230(M2C_FIELD(data_020d934c, s32 *, 0xC));
    func_0200a230(M2C_FIELD(data_020d934c, s32 *, 0x6C));
    func_0200a200();
}
