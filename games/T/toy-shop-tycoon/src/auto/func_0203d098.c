/* compiler: 2.0/sp1p5 -O1,s -sym off */
#include "m2c.h"

typedef struct {
    s32 w[2];
} Words2;

extern M2C_UNK data_0207a368;
extern M2C_UNK data_0207ec44;

void func_0203d098(void *arg0) {
    s32 tmp_1;
    s32 tmp_0;
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_0207ec44;
    M2C_FIELD(arg0, s32 *, 4)        = 0;
    *(Words2 *) ((s8 *) (arg0) + 8)  = *(Words2 *) ((s8 *) (&data_0207a368) + 0);
    *(Words2 *) ((s8 *) (arg0) + 16) = *(Words2 *) ((s8 *) (&data_0207a368) + 0);
    tmp_0                            = (s32) M2C_FIELD(&data_0207a368, s32 *, 0);
    tmp_1                            = (s32) M2C_FIELD(&data_0207a368, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x18)     = tmp_0;
    M2C_FIELD(arg0, s32 *, 0x1C)     = tmp_1;
}
