#include "m2c.h"

M2C_UNK func_02011860(); /* extern */
M2C_UNK func_02024fb0();                            /* extern */
M2C_UNK func_0202502c();                            /* extern */
M2C_UNK func_0202c314();                    /* extern */
extern M2C_UNK func_02024fc8;

void func_02011a84(void *arg0) {
    func_0202c314(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, u16 *, 0x10));
    func_02024fb0();
    func_02011860(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x18), &func_02024fc8);
    func_0202502c();
    M2C_FIELD(arg0, s8 *, 0x16) = 0;
}
