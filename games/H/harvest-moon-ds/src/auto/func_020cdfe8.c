/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_020f7abc(void *map, s32 x, s32 y);
s32 func_021483f8(s32 v);

static inline int Solid(void *map, s32 x, s32 y, u32 mask, u32 va, u32 vb) {
    u32 t   = func_020f7abc(map, x, y);
    u8 kind = t & 0xf0;
    return (t & mask) || kind == va || kind == vb;
}

void func_020cdfe8(void *map, s32 x, s32 y, s32 x2, s32 y2, u8 *out, u32 mask, u32 va, u32 vb) {
    s32 dx  = (x2 - x) >> 8;
    s32 dy  = (y2 - y) >> 8;
    s32 adx = func_021483f8(dx);
    if (func_021483f8(dy) > adx) {
        if (dy > 0x0) {
            if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                if (*out != 2) {
                    *out = 0;
                    return;
                }
                if (dx > 0x0) {
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                } else {
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                }
                if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                    *out = 2;
                    return;
                }
                *out = 0;
                return;
            }
            if (dx > 0x0) {
                if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    *out = 3;
                    return;
                }
                if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    *out = 1;
                    return;
                }
            } else {
                if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    *out = 1;
                    return;
                }
                if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    *out = 3;
                    return;
                }
            }
            *out = 2;
            return;
        } else {
            if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                if (*out != 0) {
                    *out = 2;
                    return;
                }
                if (dx > 0x0) {
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                } else {
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                }
                if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                    *out = 0;
                    return;
                }
                *out = 2;
                return;
            }
            if (dx > 0x0) {
                if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    *out = 3;
                    return;
                }
                if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    *out = 1;
                    return;
                }
            } else {
                if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    *out = 1;
                    return;
                }
                if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    *out = 3;
                    return;
                }
            }
            *out = 0;
            return;
        }
    } else {
        if (dx > 0x0) {
            if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                if (*out != 1) {
                    *out = 3;
                    return;
                }
                if (dy > 0x0) {
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                } else {
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                }
                if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    *out = 1;
                    return;
                }
                *out = 3;
                return;
            }
            if (dy > 0x0) {
                if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    *out = 0;
                    return;
                }
                if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    *out = 2;
                    return;
                }
            } else {
                if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    *out = 2;
                    return;
                }
                if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 1;
                        return;
                    }
                    *out = 0;
                    return;
                }
            }
            *out = 1;
            return;
        } else {
            if (!Solid(map, ((x + 0x800) >> 11), (y >> 11), mask, va, vb)) {
                if (*out != 3) {
                    *out = 1;
                    return;
                }
                if (dy > 0x0) {
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                } else {
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                }
                if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                    *out = 3;
                    return;
                }
                *out = 1;
                return;
            }
            if (dy > 0x0) {
                if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    *out = 0;
                    return;
                }
                if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    *out = 2;
                    return;
                }
            } else {
                if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    *out = 2;
                    return;
                }
                if (!Solid(map, (x >> 11), ((y - 0x900) >> 11), mask, va, vb)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (!Solid(map, (x >> 11), ((y + 0x700) >> 11), mask, va, vb)) {
                        *out = 2;
                        return;
                    }
                    if (!Solid(map, ((x - 0x800) >> 11), (y >> 11), mask, va, vb)) {
                        *out = 3;
                        return;
                    }
                    *out = 0;
                    return;
                }
            }
            *out = 3;
            return;
        }
    }
}
