#include "m2c.h"

M2C_UNK func_020eaea8();                         /* extern */
M2C_UNK func_020eb6e0();                 /* extern */
extern void *data_0227e26c;

void func_020d6e20(void *arg0) {
    func_020eaea8(M2C_FIELD(arg0, s32 *, 8));
    func_020eb6e0(M2C_FIELD(data_0227e26c, s32 *, 0x60), arg0);
}
