#include "m2c.h"

extern void *data_020a8348;

s32 func_0201f860(s32 arg0, s32 arg1) {
    return M2C_FIELD(data_020a8348, s32 *, 0xE0) + ((arg1 + (arg0 << 8)) * 2);
}
