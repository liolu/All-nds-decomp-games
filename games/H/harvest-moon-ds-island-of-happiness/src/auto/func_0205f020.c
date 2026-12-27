#include "m2c.h"

u32 func_02049c08();                /* extern */
s32 func_02049c64();                         /* extern */
M2C_UNK func_0205f0f0();                      /* extern */
M2C_UNK func_0205f190();                      /* extern */
M2C_UNK func_0205fbc8(); /* extern */
s32 func_0205ffd0();                          /* extern */
M2C_UNK func_020858e0();                 /* extern */
s32 func_020a4324();                    /* extern */
extern M2C_UNK data_020cd1a4;

void func_0205f020(void *arg0) {
    M2C_UNK var_r4;
    s32 temp_r0;
    u32 temp_r0_2;

    func_020858e0(arg0, *((M2C_UNK *) ((s8 *) &data_020cd1a4 + (M2C_FIELD(arg0, s32 *, 0x58) * 4))));
    func_0205f0f0(arg0);
    func_0205f190(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x54);
    var_r4  = 0;
    if ((temp_r0 != 0) && (func_020a4324(temp_r0, 1) != 0)) {
        if (func_02049c64(0x32) != 0) {
            var_r4 = 2;
        } else {
            var_r4 = 6;
        }
    } else {
        temp_r0_2 = func_02049c08(0, 3);
        switch (temp_r0_2) {
            default:
                break;
            case 0:
                var_r4 = 0;
                break;
            case 1:
                var_r4 = 2;
                break;
            case 2:
                var_r4 = 4;
                break;
            case 3:
                var_r4 = 6;
                break;
        }
    }
    func_0205fbc8(arg0 + 0x5C, func_0205ffd0(arg0 + 0x5C), var_r4, 0xF, 1);
}
