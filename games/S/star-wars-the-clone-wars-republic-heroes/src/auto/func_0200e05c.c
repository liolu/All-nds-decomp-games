/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206a458();                  /* extern */
M2C_UNK func_020857b4();                         /* extern */
extern M2C_UNK data_020bc18c;

s32 func_0200e05c(void *arg0) {
    u32 temp_r2;

    if (func_0206a458(&data_020bc18c, 0xC) != 0) {
        return 1;
    }
    func_020857b4(M2C_FIELD(arg0, s32 *, 0x218));
    temp_r2 = M2C_FIELD(arg0, u32 *, 0x21C);
    switch (temp_r2) {                              /* irregular */
        case 0xA106D964:
        case 0x6E6457A4:
            M2C_FIELD(arg0, s32 *, 0x220) = 1;
            break;
        case 0xC1E14878:
            M2C_FIELD(arg0, s32 *, 0x220) = 3;
            break;
        case 0x49AEED8A:
            M2C_FIELD(arg0, s32 *, 0x220) = 2;
            break;
        case 0xFA451116:
            M2C_FIELD(arg0, s32 *, 0x220) = 4;
            break;
        default:
            M2C_FIELD(arg0, s32 *, 0x220) = 0;
            M2C_FIELD(arg0, u32 *, 0x21C) = -1U;
            break;
    }
    return M2C_FIELD(arg0, s32 *, 0x220);
}
