#include "m2c.h"

extern s8 data_0215cc6c;
extern s8 data_0215cc6d;
extern void *data_02266630;

s32 func_02058bcc(s32 arg0) {
    if (M2C_FIELD(data_02266630, u8 *, 1) != data_0215cc6d) {
        return 0;
    }
    if (data_0215cc6c == M2C_FIELD((data_02266630 + arg0), s8 *, 3)) {
        return 1;
    }
    return 0;
}
