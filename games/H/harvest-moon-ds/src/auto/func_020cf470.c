/* compiler: 2.0/sp1p5 */
#include "m2c.h"
u8 func_020f7ae4(void *map, u32 x, u32 y);
s32 func_021483f8(s32 v);

static inline int open(void *map, s32 tx, s32 ty, u32 mask, u32 ex1, u32 ex2) {
    u8 v = func_020f7ae4(map, tx, ty);
    u8 t = v & 0xf0;
    return !(v & mask) && t != ex1 && t != ex2;
}

void func_020cf470(void *map, s32 x, s32 y, s32 x2, s32 y2, u8 *out, u32 mask, u32 ex1, u32 ex2) {
    s32 dx = (x2 - x) >> 8;
    s32 dy = (y2 - y) >> 8;
    if (func_021483f8(dx) > func_021483f8(dy)) {
        if (dx > 0) {
            if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                if (*out != 3) {
                    *out = 1;
                    return;
                }
                if (dy > 0) {
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                } else {
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                }
                if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    *out = 3;
                    return;
                }
                *out = 1;
                return;
            } else if (dy > 0) {
                if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    *out = 2;
                    return;
                } else if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    *out = 0;
                    return;
                }
            } else {
                if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    *out = 0;
                    return;
                } else if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    *out = 2;
                    return;
                }
            }
            *out = 3;
        } else {
            if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                if (*out != 1) {
                    *out = 3;
                    return;
                }
                if (dy > 0) {
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                } else {
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                }
                if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    *out = 1;
                    return;
                }
                *out = 3;
                return;
            } else if (dy > 0) {
                if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    *out = 2;
                    return;
                } else if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    *out = 0;
                    return;
                }
            } else {
                if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    *out = 0;
                    return;
                } else if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    *out = 2;
                    return;
                }
            }
            *out = 1;
        }
    } else {
        if (dy > 0) {
            if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                if (*out != 0) {
                    *out = 2;
                    return;
                }
                if (dx > 0) {
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                } else {
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                }
                if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                    *out = 0;
                    return;
                }
                *out = 2;
                return;
            } else if (dx > 0) {
                if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    *out = 1;
                    return;
                } else if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    *out = 3;
                    return;
                }
            } else {
                if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    *out = 3;
                    return;
                } else if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                        *out = 0;
                        return;
                    }
                    *out = 1;
                    return;
                }
            }
            *out = 0;
        } else {
            if (open(map, (x) >> 11, (y - 0x900) >> 11, mask, ex1, ex2)) {
                if (*out != 2) {
                    *out = 0;
                    return;
                }
                if (dx > 0) {
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                } else {
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 1;
                        return;
                    }
                }
                if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                    *out = 2;
                    return;
                }
                *out = 0;
                return;
            } else if (dx > 0) {
                if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    *out = 1;
                    return;
                } else if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    *out = 3;
                    return;
                }
            } else {
                if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    *out = 3;
                    return;
                } else if (open(map, (x + 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    if (open(map, (x - 0x800) >> 11, (y) >> 11, mask, ex1, ex2)) {
                        *out = 3;
                        return;
                    }
                    if (open(map, (x) >> 11, (y + 0x700) >> 11, mask, ex1, ex2)) {
                        *out = 2;
                        return;
                    }
                    *out = 1;
                    return;
                }
            }
            *out = 2;
        }
    }
}
