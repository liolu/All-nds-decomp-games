/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02017d2c();                                /* extern */
s32 func_020a7458();                                /* extern */
extern void *data_020ca580;
extern s32 data_0213d62c;
extern s32 data_0213d630;

s32 func_02049580(void) {
    s32 var_r4;

    var_r4 = 0;
    if (M2C_FIELD(data_020ca580, u8 *, 0x1BCE1) == 5) {
        if (M2C_FIELD(data_020ca580, s32 *, 0x1B4DC) & 0x4000) {
            if (!((1 << M2C_FIELD(data_020ca580, s8 *, 0x248C4)) & func_02017d2c())) {
                var_r4 = 1;
            }
        } else if (!(func_020a7458() & 1)) {
            var_r4 = 1;
        }
    }
    if (var_r4 != 0) {
        var_r4 = 0;
        if (M2C_FIELD(data_020ca580, s32 *, 0) != data_0213d630) {
            data_0213d62c += 1;
            data_0213d630 = M2C_FIELD(data_020ca580, s32 *, 0);
        }
        if ((s32) data_0213d62c >= 0x1E) {
            var_r4 = 1;
        }
    } else {
        data_0213d62c = 0;
    }
    return var_r4;
}
