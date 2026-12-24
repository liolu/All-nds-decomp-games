#include "m2c.h"

s32 func_020995c0();
s32 func_020a8ec4(s32 arg0) {
    if (!((arg0 >> 8) & 0xFF)) {
        return (s32) (u8) arg0;
    }
    return func_020995c0((s32) (u8) arg0);
}
