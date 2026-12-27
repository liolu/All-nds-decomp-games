#include "m2c.h"

M2C_UNK func_02021d70(s32);                         /* extern */
M2C_UNK func_0202d558(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_0202e238(void *);                      /* extern */
extern M2C_UNK func_02141894;

void func_0200f408(void *arg0) {
    func_02021d70(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_0202d558(arg0 + 0x1FE4, &func_02141894, 0);
    func_0202e238(arg0 + 0x25F4);
}
