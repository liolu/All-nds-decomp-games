#include "m2c.h"

M2C_UNK func_0200d624();        /* extern */
extern M2C_UNK data_020ef70c;
extern M2C_UNK data_020f2b58;

void func_02084c30(void *arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(&data_020f2b58, u8 *, 0x288) != 0) {
        var_r4 = 7;
    } else {
        switch (M2C_FIELD(&data_020ef70c, u32 *, 4)) {
            default:
                break;
            case 1:
                var_r4 = 7;
                break;
            case 3:
                var_r4 = 0x16;
                break;
            case 4:
                var_r4 = 7;
                break;
            case 2:
                var_r4 = 7;
                break;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x128) = 0;
    M2C_FIELD(arg0, s16 *, 0x136) = 0;
    sp4                           = 0x800;
    sp0                           = 0x1000;
    func_0200d624(arg0 + 0x128, &sp0, &sp4);
    M2C_FIELD(arg0, s32 *, 0x50) = 2;
    M2C_FIELD(arg0, s32 *, 0x54) = var_r4;
}
