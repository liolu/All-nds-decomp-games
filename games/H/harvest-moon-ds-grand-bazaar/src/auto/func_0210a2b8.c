#include "m2c.h"

extern void *data_02153838;
extern s32 data_0227ee5c;
extern s32 data_0227ee6c;
extern s32 data_0227ee90;
extern M2C_UNK data_0227eea0;
extern M2C_UNK data_02280680;

void func_0210a2b8(void) {
    data_0227ee90                       = M2C_FIELD(data_02153838, s32 *, 4);
    data_0227ee5c                       = M2C_FIELD(data_02153838, s32 *, 8);
    data_0227ee6c                       = M2C_FIELD(data_02153838, s32 *, 0xC);
    M2C_FIELD(&data_0227eea0, s32 *, 0) = (s32) M2C_FIELD(data_02153838, s32 *, 0x10);
    M2C_FIELD(&data_0227eea0, s32 *, 4) = (s32) M2C_FIELD(data_02153838, s32 *, 0x14);
    M2C_FIELD(&data_02280680, s32 *, 8) = (s32) (M2C_FIELD(&data_02280680, s32 *, 8) | 2);
}
