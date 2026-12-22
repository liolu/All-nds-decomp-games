/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02000e40(); /* extern */
M2C_UNK func_0203a67c();                      /* extern */
M2C_UNK func_0203b6ac();                            /* extern */
extern M2C_UNK data_020d1b90;
extern M2C_UNK data_020d1ba0;

void *func_02044c64(void *arg0) {
    M2C_UNK sp0;
    void *temp_r1;

    func_0203b6ac();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1b90;
    temp_r1                        = arg0 + 0xC;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(temp_r1, s32 *, 4)   = 0;
    M2C_FIELD(temp_r1, s32 *, 8)   = 0;
    func_0203a67c(arg0 + 0x18);
    func_0203a67c(arg0 + 0x1C);
    func_0203a67c(arg0 + 0x20);
    func_02000e40(arg0 + 0x24, &data_020d1ba0, &sp0);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s8 *, 0x3C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0;
    return arg0;
}
