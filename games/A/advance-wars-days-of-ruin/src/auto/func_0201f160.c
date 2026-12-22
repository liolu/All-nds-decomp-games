#include "m2c.h"

extern void *data_020faf98;
extern M2C_UNK data_02138b00;

s32 func_0201f160(void) {
    if ((s32) M2C_FIELD(&data_02138b00, s32 *, 0x20) < (s32) M2C_FIELD(&data_02138b00, s32 *, 0x18)) {
        return -1;
    }
    M2C_FIELD(data_020faf98, M2C_UNK(**)(s32), 0x1C)(M2C_FIELD(&data_02138b00, s32 *, 0));
    M2C_FIELD(&data_02138b00, s32 *, 0) = 0;
    return 0;
}
