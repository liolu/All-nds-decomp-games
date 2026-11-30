/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK DeleteNoAnimeObjOnlyOne();                      /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a7140;

void DeleteUnitStatusParam(void) {
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x1EC) != 0) {
        DeleteNoAnimeObjOnlyOne();
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x1EC) = 0;
    }
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x1F0) != 0) {
        DeleteNoAnimeObjOnlyOne();
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x1F0) = 0;
    }
}
