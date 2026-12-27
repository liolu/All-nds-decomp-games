#include "m2c.h"

extern void *data_ov008_021f5944;
extern M2C_UNK data_ov008_021fcf20;

s32 func_ov008_021ac224(void) {
    if ((s32) M2C_FIELD(&data_ov008_021fcf20, s32 *, 0x20) < (s32) M2C_FIELD(&data_ov008_021fcf20, s32 *, 0x18)) {
        return -1;
    }
    M2C_FIELD(data_ov008_021f5944, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_ov008_021fcf20, s32 *, 0));
    M2C_FIELD(&data_ov008_021fcf20, s32 *, 0) = 0;
    return 0;
}
