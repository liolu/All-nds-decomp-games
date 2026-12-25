#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

static inline void set(void *arg0, s32 x, s32 y, s32 z) {
    M2C_FIELD(arg0, s32 *, 0x3C) = x;
    M2C_FIELD(arg0, s32 *, 0x40) = y;
    M2C_FIELD(arg0, s32 *, 0x44) = z;
}
void func_020891fc(void *arg0, Vec3 *v) {
    set(arg0, v->x, v->y, v->z);
}
