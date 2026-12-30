#include "m2c.h"

s32 DataStream_ReadS16(M2C_UNK);                   /* extern */

void UnitSelector_Load(void *arg0, M2C_UNK arg1) {
    M2C_FIELD(arg0, s32 *, 4) = DataStream_ReadS16(arg1);
    M2C_FIELD(arg0, s32 *, 8) = DataStream_ReadS16(arg1);
}
