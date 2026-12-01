#include "m2c.h"
typedef struct {
    s32 x, y, z;
} V;
u8 *func_0203a564(s16);
void func_0203993c(s16 *, V *);
void func_02039984(s16 *arg0) {
    V v;
    v.z = 0;
    v.x = 0;
    v.y = -178;
    v.y = (s32) (((s64) v.y * *(s32 *) (func_0203a564(*arg0) + 0x2c) + 0x800) >> 12);
    func_0203993c(arg0, &v);
}
