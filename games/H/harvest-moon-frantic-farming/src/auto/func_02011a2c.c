#include "m2c.h"

M2C_UNK func_02011860(); /* extern */
M2C_UNK func_02024dfc();                            /* extern */
M2C_UNK func_02024eb0();                            /* extern */
M2C_UNK func_0202c314();                    /* extern */
extern M2C_UNK func_02024e44;

void func_02011a2c(void *arg0) {
    func_0202c314(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_02024dfc();
    func_02011860(arg0, 0, 0, (u16) M2C_FIELD(arg0, s32 *, 0x18), &func_02024e44);
    func_02024eb0();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
