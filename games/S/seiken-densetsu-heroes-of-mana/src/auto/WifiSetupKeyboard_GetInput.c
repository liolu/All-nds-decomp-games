#include "m2c.h"

extern void *data_ov123_020dfa7c;

u8 WifiSetupKeyboard_GetInput(void) {
    return M2C_FIELD(data_ov123_020dfa7c, u8 *, 0x11C);
}
