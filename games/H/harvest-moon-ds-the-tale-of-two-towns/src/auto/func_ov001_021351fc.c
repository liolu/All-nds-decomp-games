/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02016d2c();                       /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
s32 func_ov001_02135260();                          /* extern */
M2C_UNK func_ov001_021367a8();                      /* extern */
extern M2C_UNK data_ov001_02169bb0;
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK data_ov001_0224c1e0;

s32 func_ov001_021351fc(void) {
    if (func_02016d2c(&data_ov001_0224c1e0) != 0) {
        func_ov001_02134c98();
        return 0;
    }
    if (func_ov001_02135260() == 0) {
        if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38) != NULL) {
            M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *), 0x38)(&data_ov001_02169bb0);
        }
        func_ov001_021367a8();
        return 0;
    }
    return 1;
}
