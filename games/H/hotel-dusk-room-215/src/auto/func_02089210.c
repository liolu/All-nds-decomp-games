#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

static inline void set(void *arg0, s32 x, s32 y, s32 z) {
    M2C_FIELD(arg0, s32 *, 0x48) = x;
    M2C_FIELD(arg0, s32 *, 0x4C) = y;
    M2C_FIELD(arg0, s32 *, 0x50) = z;
}
void func_02089210(void *arg0, Vec3 *v) {
    set(arg0, v->x, v->y, v->z);
}
