#include "m2c.h"

extern M2C_UNK data_0214d900;

void func_02036c74(s32 arg0, s32 arg1) {
    s32 temp_ip;
    s32 temp_r3;
    s32 var_ip;
    s32 var_lr;
    s32 var_r1;

    var_r1 = arg1;
    if (arg0 & 1) {
        temp_ip = *(s32 *) 0x04000000 & 0x300010;
        var_lr  = 0x1F;
        switch (temp_ip) {                          /* switch 1; irregular */
            case 0x300010:                              /* switch 1 */
                var_lr = 0xFF;
                break;
            case 0x100010:                              /* switch 1 */
                var_lr = 0x3F;
                break;
            case 0x200010:                              /* switch 1 */
                var_lr = 0x7F;
                break;
        }
        var_r1                                  = ~var_lr & (var_r1 + var_lr);
        M2C_FIELD(&data_0214d900, s32 *, 0xDA0) = var_r1;
    }
    if (!(arg0 & 2)) {
        return;
    }
    temp_r3 = *(s32 *) 0x04001000 & 0x300010;
    var_ip  = 0x1F;
    switch (temp_r3) {                              /* switch 2; irregular */
        case 0x300010:                                  /* switch 2 */
            var_ip = 0xFF;
            break;
        case 0x100010:                                  /* switch 2 */
            var_ip = 0x3F;
            break;
        case 0x200010:                                  /* switch 2 */
            var_ip = 0x7F;
            break;
    }
    M2C_FIELD(&data_0214d900, s32 *, 0xDA4) = (s32) (~var_ip & (var_r1 + var_ip));
}
