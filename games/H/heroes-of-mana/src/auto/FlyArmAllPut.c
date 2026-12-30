/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK FlyArmOnePut(s32);                   /* extern */
extern void *data_ov000_02051548;

void FlyArmAllPut(void) {
    FlyArmOnePut(M2C_FIELD(data_ov000_02051548, s32 *, 0x250));
}
