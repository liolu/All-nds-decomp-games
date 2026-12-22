#include "m2c.h"

u16 *func_0209f8e4();                            /* extern */
M2C_UNK func_020bac24();                            /* extern */
M2C_UNK func_020c5b24();                            /* extern */
M2C_UNK func_020c5b5c();                            /* extern */
M2C_UNK func_ov000_02199f50(); /* extern */
extern s32 data_0215be0c;
extern void **data_027e0058;

void func_0209f2b8(void *arg0) {
    func_020c5b24();
    func_020bac24();
    func_020c5b5c();
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        return;
    }
    func_ov000_02199f50(4, M2C_FIELD(*data_027e0058, u8 *, 0x52D4), *func_0209f8e4(data_0215be0c), 0);
}
