#include "m2c.h"

M2C_UNK func_0201ba38(s32);                         /* extern */
M2C_UNK func_02025748(void *, M2C_UNK *, M2C_UNK);  /* extern */
M2C_UNK func_02026480(void *);                      /* extern */
extern M2C_UNK func_0212ae4c;

void func_0200e5d0(void *arg0) {
    func_0201ba38(arg0 + 0xC);
    if (M2C_FIELD(arg0, u8 *, 0x3D00) == 0) {
        return;
    }
    func_02025748(arg0 + 0x1FE4, &func_0212ae4c, 0);
    func_02026480(arg0 + 0x25F4);
}
