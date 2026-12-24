#include "m2c.h"

extern u16 data_02111958;

s32 func_0208147c(void) {
    if (((u32) (data_02111958 << 0x1E) >> 0x1F) == 1) {
        return 1;
    }
    if (((u32) (data_02111958 << 0x1B) >> 0x1F) != 0) {
        return 1;
    }
    if (((u32) (data_02111958 << 0x1C) >> 0x1E) != 0) {
        return 1;
    }
    if (((u32) (data_02111958 << 0x1A) >> 0x1F) != 0) {
        return 1;
    }
    if (((u32) (data_02111958 << 0x19) >> 0x1F) != 0) {
        return 1;
    }
    if (((u32) (data_02111958 << 0x18) >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}
