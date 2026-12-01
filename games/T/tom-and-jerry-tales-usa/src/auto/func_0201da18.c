#include "m2c.h"
typedef struct {
    u8 pad[0x54];
    u32 f;
} T;
extern T data_0206e6b4;
u32 func_0201da18(s32 a) {
    if (a == 1) {
        data_0206e6b4.f |= 0x2000000;
    }
    return a;
}
