/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK Units_ResetForRetry(s32);                         /* extern */
M2C_UNK ClearDropItemExist();                      /* extern */
extern void *data_ov000_0204d468;
extern M2C_UNK data_ov003_020a7f48;

void InitializeOtherKuniAndUnit(M2C_UNK arg0) {
    Units_ResetForRetry(arg0);
    M2C_FIELD(data_ov000_0204d468, s32 *, 0xD0) = (s32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0xD0) & ~0x1C0);
    ClearDropItemExist();
}
