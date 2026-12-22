#include "m2c.h"

extern s32 data_0213db14;

u8 func_02044a08(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x30) + data_0213db14), u8 *, 0x1C);
}
