#include "m2c.h"

extern void *data_ov123_020e45a0;

u8 WifiSetupKeypad_GetInput(void) {
    return M2C_FIELD(data_ov123_020e45a0, u8 *, 0x60);
}
