#include "m2c.h"

s32 func_0209b730(void *, void *);                  /* extern */
extern void *data_020f0fb4;

s32 func_0207b1d0(void) {
    if (data_020f0fb4 == NULL) {
        return 0;
    }
    if ((M2C_FIELD(data_020f0fb4, s32 *, 0x74) - M2C_FIELD(data_020f0fb4, s32 *, 0x6C)) == 6) {
        return 0;
    }
    return func_0209b730(data_020f0fb4 + 0xC, data_020f0fb4 + 0x64);
}
