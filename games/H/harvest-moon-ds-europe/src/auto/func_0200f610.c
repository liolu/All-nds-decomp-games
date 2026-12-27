#include "m2c.h"

M2C_UNK func_020229e0(s32);                         /* extern */
M2C_UNK func_0202e22c(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_0202f07c(void *);                      /* extern */
extern M2C_UNK func_0213726c;

void func_0200f610(void *arg0) {
    func_020229e0(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_0202e22c(arg0 + 0x1FE4, &func_0213726c, 0);
    func_0202f07c(arg0 + 0x25F4);
}
