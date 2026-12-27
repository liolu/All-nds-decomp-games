#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0208a29c();                      /* extern */
M2C_UNK func_0208b78c();                            /* extern */
u32 func_0208c7cc();                                /* extern */
extern M2C_UNK data_020c561c;
extern M2C_UNK func_020891bc;
extern M2C_UNK func_02089474;
extern M2C_UNK func_ov002_0219ceb0;
extern M2C_UNK func_ov002_0219cff4;
extern M2C_UNK func_ov002_0219d0fc;
extern M2C_UNK func_ov002_0219d1e8;

void *func_0208b374(void *arg0) {
    u32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c561c;
    func_0208b78c();
    temp_r0 = func_0208c7cc();
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_02089474);
            break;
        case 6:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_020891bc);
            break;
        case 8:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219d0fc);
            break;
        case 9:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219d1e8);
            break;
        case 10:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219ceb0);
            break;
        case 7:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219cff4);
            break;
    }
    func_0208a29c(arg0);
    func_02029180(arg0);
    return arg0;
}
