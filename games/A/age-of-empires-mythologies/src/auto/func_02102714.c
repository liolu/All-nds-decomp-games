/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_02152f60;
extern M2C_UNK data_0216145c;
extern s32 data_02161678;
extern s32 data_02161688;
extern s32 data_021616ac;
extern M2C_UNK data_021616bc;

void func_02102714(void) {
    data_021616ac                       = M2C_FIELD(data_02152f60, s32 *, 4);
    data_02161678                       = M2C_FIELD(data_02152f60, s32 *, 8);
    data_02161688                       = M2C_FIELD(data_02152f60, s32 *, 0xC);
    M2C_FIELD(&data_021616bc, s32 *, 0) = (s32) M2C_FIELD(data_02152f60, s32 *, 0x10);
    M2C_FIELD(&data_021616bc, s32 *, 4) = (s32) M2C_FIELD(data_02152f60, s32 *, 0x14);
    M2C_FIELD(&data_0216145c, s32 *, 8) = (s32) (2 | M2C_FIELD(&data_0216145c, s32 *, 8));
}
