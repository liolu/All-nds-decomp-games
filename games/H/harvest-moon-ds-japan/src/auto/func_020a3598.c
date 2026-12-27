/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

u8 func_020a3598(void *arg0) {
    return M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x53) * 0xC) + data_021c3f0c), u8 *, 0x598A);
}
