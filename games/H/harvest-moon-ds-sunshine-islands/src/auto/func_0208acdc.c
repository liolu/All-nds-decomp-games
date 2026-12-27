#include "m2c.h"

M2C_UNK func_02027834(); /* extern */
M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_02070ed4();                    /* extern */
s32 func_02086c08();                                /* extern */
M2C_UNK func_0208a29c();                      /* extern */
M2C_UNK func_0208a4e0();                 /* extern */
s32 func_0208a55c();                          /* extern */
M2C_UNK func_0208b78c();                            /* extern */
u32 func_0208c7cc();                                /* extern */
extern M2C_UNK data_020c559c;
extern s32 data_020f57c0;
extern M2C_UNK func_02088268;
extern M2C_UNK func_02088354;
extern M2C_UNK func_ov002_0219ca90;
extern M2C_UNK func_ov002_0219cbb8;
extern M2C_UNK func_ov002_0219ccbc;
extern M2C_UNK func_ov002_0219cda8;

void *func_0208acdc(void *arg0) {
    s32 var_r4;
    u32 temp_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c559c;
    var_r4                         = 0;
    if (func_0208a55c() > 0) {
    loop_1:
        func_0208a4e0(arg0, var_r4);
        if (func_02086c08() != 0) {
            func_02070ed4(data_020f57c0, var_r4);
        } else {
            var_r4 += 1;
            if (var_r4 < func_0208a55c(arg0)) {
                goto loop_1;
            }
        }
    }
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
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_02088268);
            break;
        case 6:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_02088354);
            break;
        case 8:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219ccbc);
            break;
        case 9:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219cda8);
            break;
        case 10:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219ca90);
            break;
        case 7:
            func_02027834(M2C_FIELD(arg0, s32 *, 0x14), 0x48, 8, &func_ov002_0219cbb8);
            break;
    }
    func_0208a29c(arg0);
    func_02029180(arg0);
    return arg0;
}
