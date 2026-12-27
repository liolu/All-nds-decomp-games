#include "m2c.h"

extern void *data_ov008_021f5944;
extern s32 data_ov008_021fb6bc;
extern s32 data_ov008_021fb6cc;
extern s32 data_ov008_021fb6f0;
extern M2C_UNK data_ov008_021fb700;
extern M2C_UNK data_ov008_021fcee0;

void func_ov008_021ac0f4(void) {
    data_ov008_021fb6f0                       = M2C_FIELD(data_ov008_021f5944, s32 *, 4);
    data_ov008_021fb6bc                       = M2C_FIELD(data_ov008_021f5944, s32 *, 8);
    data_ov008_021fb6cc                       = M2C_FIELD(data_ov008_021f5944, s32 *, 0xC);
    M2C_FIELD(&data_ov008_021fb700, s32 *, 0) = (s32) M2C_FIELD(data_ov008_021f5944, s32 *, 0x10);
    M2C_FIELD(&data_ov008_021fb700, s32 *, 4) = (s32) M2C_FIELD(data_ov008_021f5944, s32 *, 0x14);
    M2C_FIELD(&data_ov008_021fcee0, s32 *, 8) = (s32) (M2C_FIELD(&data_ov008_021fcee0, s32 *, 8) | 2);
}
