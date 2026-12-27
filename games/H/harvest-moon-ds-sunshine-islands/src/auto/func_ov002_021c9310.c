#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02030550();                            /* extern */
s32 func_ov002_021961ec();                  /* extern */
s32 func_ov002_021986f0();                  /* extern */
s32 func_ov002_021c5ce4();                  /* extern */
extern M2C_UNK data_ov002_021dc24c;

void *func_ov002_021c9310(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc24c;
    M2C_FIELD(arg0, s32 *, 0x14)   = arg1;
    M2C_FIELD(arg0, s32 *, 0x18)   = arg2;
    switch (arg2) {                                 /* irregular */
        case 22:
            var_r0 = func_02029168(0x3C);
            if (var_r0 != 0) {
                var_r0 = func_ov002_021986f0(var_r0, arg1);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = var_r0;
            break;
        case 23:
            var_r0_2 = func_02029168(0x44);
            if (var_r0_2 != 0) {
                var_r0_2 = func_ov002_021c5ce4(var_r0_2, arg1);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_2;
            break;
        case 24:
            var_r0_3 = func_02029168(0x44);
            if (var_r0_3 != 0) {
                var_r0_3 = func_ov002_021961ec(var_r0_3, arg1);
            }
            M2C_FIELD(arg0, s32 *, 0x1C) = var_r0_3;
            break;
    }
    return arg0;
}
