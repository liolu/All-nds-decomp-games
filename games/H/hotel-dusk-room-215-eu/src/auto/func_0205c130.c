#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_020ddca8(); /* extern */
M2C_UNK func_020ddd04(); /* extern */
extern M2C_UNK func_0204cd78;
extern M2C_UNK func_0204cdb0;
extern M2C_UNK func_020543ac;
extern M2C_UNK func_020544b8;

void *func_0205c130(void *arg0) {
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x94), 8, 8, &func_0204cdb0);
    M2C_FIELD(arg0, s32 *, 0x94) = 0;
    M2C_FIELD(arg0, s32 *, 0x98) = 0;
    M2C_FIELD(arg0, s32 *, 0x9C) = 0;
    func_020ddd04(M2C_FIELD(arg0, s32 *, 0x88), 8, 8, &func_020543ac);
    M2C_FIELD(arg0, s32 *, 0x88) = 0;
    M2C_FIELD(arg0, s32 *, 0x8C) = 0;
    M2C_FIELD(arg0, s32 *, 0x90) = 0;
    func_020ddca8(arg0 + 0x64, 3, 0xC, &func_0204cd78);
    func_020ddca8(arg0 + 0x40, 3, 0xC, &func_020544b8);
    func_02004fc4(arg0);
    return arg0;
}
