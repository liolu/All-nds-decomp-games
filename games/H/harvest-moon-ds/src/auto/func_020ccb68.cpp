/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" s32 func_021483f8(s32 v);
extern "C" u32 func_020f7abc(void *map, s32 tx, s32 ty);

extern "C" void func_020ccb68(void *map, s32 x, s32 y, s32 x2, s32 y2, u8 *out, s32 mask, s32 skipA, s32 skipB) {
    s32 dx = (x2 - x) >> 8;
    s32 dy = (y2 - y) >> 8;
    u32 v;
    u8 t;

    if (func_021483f8(dx) > func_021483f8(dy)) {
        if (dx > 0) {
            v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
            t = v & 0xf0;
            if (!(v & mask) && t != skipA && t != skipB) {
                if (*out != 3) {
                    *out = 1;
                    return;
                }
                if (dy > 0) {
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                } else {
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                }
                v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    *out = 3;
                    return;
                }
                *out = 1;
                return;
            }
            if (dy > 0) {
                v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    *out = 2;
                    return;
                }
                v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    *out = 0;
                    return;
                }
            } else {
                v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    *out = 0;
                    return;
                }
                v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    *out = 2;
                    return;
                }
            }
            *out = 3;
            return;
        } else {
            v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
            t = v & 0xf0;
            if (!(v & mask) && t != skipA && t != skipB) {
                if (*out != 1) {
                    *out = 3;
                    return;
                }
                if (dy > 0) {
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                } else {
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                }
                v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    *out = 1;
                    return;
                }
                *out = 3;
                return;
            }
            if (dy > 0) {
                v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    *out = 2;
                    return;
                }
                v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    *out = 0;
                    return;
                }
            } else {
                v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 2) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    *out = 0;
                    return;
                }
                v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 0) {
                        *out = 2;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    *out = 2;
                    return;
                }
            }
            *out = 1;
            return;
        }
    } else {
        if (dy > 0) {
            v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
            t = v & 0xf0;
            if (!(v & mask) && t != skipA && t != skipB) {
                if (*out != 0) {
                    *out = 2;
                    return;
                }
                if (dx > 0) {
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                } else {
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                }
                v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    *out = 0;
                    return;
                }
                *out = 2;
                return;
            }
            if (dx > 0) {
                v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    *out = 1;
                    return;
                }
                v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    *out = 3;
                    return;
                }
            } else {
                v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    *out = 3;
                    return;
                }
                v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 0;
                        return;
                    }
                    *out = 1;
                }
            }
            *out = 0;
            return;
        } else {
            v = func_020f7abc(map, x >> 11, (y - 0x900) >> 11);
            t = v & 0xf0;
            if (!(v & mask) && t != skipA && t != skipB) {
                if (*out != 2) {
                    *out = 0;
                    return;
                }
                if (dx > 0) {
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                } else {
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 1;
                        return;
                    }
                }
                v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    *out = 2;
                    return;
                }
                *out = 0;
                return;
            }
            if (dx > 0) {
                v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    *out = 1;
                    return;
                }
                v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    *out = 3;
                    return;
                }
            } else {
                v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 1) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    *out = 3;
                    return;
                }
                v = func_020f7abc(map, (x + 0x800) >> 11, y >> 11);
                t = v & 0xf0;
                if (!(v & mask) && t != skipA && t != skipB) {
                    if (*out != 3) {
                        *out = 1;
                        return;
                    }
                    v = func_020f7abc(map, (x - 0x800) >> 11, y >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 3;
                        return;
                    }
                    v = func_020f7abc(map, x >> 11, (y + 0x700) >> 11);
                    t = v & 0xf0;
                    if (!(v & mask) && t != skipA && t != skipB) {
                        *out = 2;
                        return;
                    }
                    *out = 1;
                    return;
                }
            }
            *out = 2;
            return;
        }
    }
}
