/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK DeleteNoAnimeObjOnlyOne();                      /* extern */
M2C_UNK deleteComObjByComno(void *, s32);           /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a6f8c;

void deleteTrentoIcon(void) {
    deleteComObjByComno(data_ov000_0204d468 + 0x78C, 0xFFB9);
    if (M2C_FIELD(data_ov000_0204d468, s32 *, 0x1F4) != 0) {
        DeleteNoAnimeObjOnlyOne();
        M2C_FIELD(data_ov000_0204d468, s32 *, 0x1F4) = 0;
    }
}
