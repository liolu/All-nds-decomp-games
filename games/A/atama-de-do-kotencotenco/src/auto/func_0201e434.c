#include "m2c.h"

M2C_UNK func_0201e6b8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_0201e6c4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0201e6cc(void *, M2C_UNK);             /* extern */
M2C_UNK func_02020be0();                            /* extern */
extern M2C_UNK data_02034da0;

void *func_0201e434(void *arg0, u32 arg1, s32 arg2, M2C_UNK arg3) {
    func_02020be0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02034da0;
    M2C_FIELD(arg0, u32 *, 0x30)   = arg1;
    switch (arg1) {
        default:
            break;
        case 0:
            func_0201e6b8(arg0, 0x10, 0);
            break;
        case 1:
            func_0201e6b8(arg0, -0x10, 0);
            break;
        case 2:
            func_0201e6b8(arg0, 0, 0x10);
            break;
        case 3:
            func_0201e6b8(arg0, 0, -0x10);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_0201e6c4(arg0, 1);
    func_0201e6cc(arg0, arg3);
    M2C_FIELD(arg0, s32 *, 0x34) = arg2;
    return arg0;
}
