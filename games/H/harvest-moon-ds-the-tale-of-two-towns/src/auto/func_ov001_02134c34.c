/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021699a4;
extern M2C_UNK data_ov001_02169aa0;
extern M2C_UNK data_ov001_02169aa8;
extern M2C_UNK data_ov001_0224ba20;

void func_ov001_02134c34(s32 arg0) {
    if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *, s32), 0x38) != NULL) {
        M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *, s32),
                  0x38)(&data_ov001_02169aa0,
                        *((M2C_UNK *) ((s8 *) &data_ov001_021699a4 + (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) * 4))));
    }
    M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) = arg0;
    if (M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *, s32), 0x38) == NULL) {
        return;
    }
    M2C_FIELD(&data_ov001_0224ba20, M2C_UNK(**)(M2C_UNK *, s32),
              0x38)(&data_ov001_02169aa8, *((M2C_UNK *) ((s8 *) &data_ov001_021699a4 + (arg0 * 4))));
}
