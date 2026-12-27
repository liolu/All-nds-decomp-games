#include "m2c.h"
typedef struct {
    s8 pad[0x10C];
    u32 lo : 3;
    s32 f : 1;
} O;
void *func_02149098(void *, s32, s32);
void *func_02148d04(O **a, s32 b, s32 c) {
    O *o = *a;
    if (o == 0) {
        return a;
    }
    if (o->f) {
        return (void *) o->f;
    }
    return func_02149098((s8 *) o + 0xE4, b << 8, c);
}
