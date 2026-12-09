/* compiler: 2.0/sp1p5 -profile */
/* near start: 38 diffs with profile "2.0/sp1p5 -profile" */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u16 k;
} Pt;

extern void func_02010e68(void *src, void *dst, u32 size);

static inline u32 isSet(u8 *g, s32 x, s32 y) {
    u32 m = 0xf;
    return *(u32 *) (g + ((((y & 0xf8) >> 3) << 10) + ((y & 7) << 2) + (((x & 0xf8) >> 3) << 5))) & (m << ((x & 7) << 2));
}
void checkPoint(u8 *g, Pt *L, s32 *cntp) {
    u32 *cur;
    s32 x;
    s32 y;
    Pt *end;
    s32 ym;
    s32 xm;
    u32 sh;
    u32 word;
    u32 k;
    s32 n;
    s32 i;
    s32 j;
    u32 w;
    s32 off;
    s32 yh;
    s32 xh;

    x    = L->x;
    y    = L->y;
    ym   = y & 7;
    xm   = x & 7;
    yh   = (y & 0xf8) >> 3;
    xh   = (x & 0xf8) >> 3;
    off  = (yh << 10) + (ym << 2) + (xh << 5);
    n    = *cntp;
    sh   = xm << 2;
    end  = L + n;
    word = *(u32 *) (g + off);
    cur  = (u32 *) (g + off);
    k    = L->k;
    if (word & (0xf << sh)) {
        i = 0;
        do {
            i++;
            if (i >= n) {
                break;
            }
        } while (isSet(g, L[i].x, L[i].y));
        *cntp = *cntp - i;
        if (*cntp != 0) {
            func_02010e68(L + i, L, *cntp * 4);
        }
        return;
    }
    if (k == 2) {
        if (word == 0 && xm == 0) {
            *cur = 0xffffffff;
            if (x < 0xf8) {
                L->x = x + 8;
            } else {
                end--;
                *cntp = *cntp - 1;
                if (*cntp != 0) {
                    func_02010e68(L + 1, L, *cntp * 4);
                }
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (w != 0xffffffff) {
                    for (i = 0; i < 8; i++) {
                        if (!(w & (0xf << (i * 4)))) {
                            end->x = x + i;
                            end->y = y - 1;
                            end->k = 2;
                            end++;
                            *cntp = *cntp + 1;
                        }
                    }
                }
                if (x != 0) {
                    end->x = x - 1;
                    end->y = y - 1;
                    end->k = 6;
                    end++;
                    *cntp = *cntp + 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (w != 0xffffffff) {
                for (i = 0; i < 8; i++) {
                    if (!(w & (0xf << (i * 4)))) {
                        end->x = x + i;
                        end->y = y + 1;
                        end->k = 2;
                        end++;
                        *cntp = *cntp + 1;
                    }
                }
            }
            if (x != 0) {
                end->x = x - 1;
                end->y = y + 1;
                end->k = 6;
                *cntp  = *cntp + 1;
            }
        } else {
            *cur = *cur | (0xf << sh);
            if (x < 0xff) {
                L->x = x + 1;
            } else {
                end--;
                *cntp = *cntp - 1;
                if (*cntp != 0) {
                    func_02010e68(L + 1, L, *cntp * 4);
                }
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (!(w & (0xf << sh))) {
                    end->x = x;
                    end->y = y - 1;
                    end->k = 2;
                    end++;
                    *cntp = *cntp + 1;
                }
                if (x != 0) {
                    end->x = x - 1;
                    end->y = y - 1;
                    end->k = 6;
                    end++;
                    *cntp = *cntp + 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (!(w & (0xf << sh))) {
                end->x = x;
                end->y = y + 1;
                end->k = 2;
                end++;
                *cntp = *cntp + 1;
            }
            if (x != 0) {
                end->x = x - 1;
                end->y = y + 1;
                end->k = 6;
                *cntp  = *cntp + 1;
            }
        }
    } else {
        if (word == 0 && xm == 7) {
            *cur = 0xffffffff;
            if (x > 7) {
                L->x = x - 8;
            } else {
                end--;
                *cntp = *cntp - 1;
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (w != 0xffffffff) {
                    for (i = 0; i < 8; i++) {
                        if (!(w & (0xf << (i * 4)))) {
                            end->x = (x & ~7) + i;
                            end->y = y - 1;
                            end->k = 6;
                            end++;
                            *cntp = *cntp + 1;
                        }
                    }
                }
                if (x < 0xf8) {
                    end->x = (x & ~7) + 8;
                    end->y = y - 1;
                    end->k = 2;
                    end++;
                    *cntp = *cntp + 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (w != 0xffffffff) {
                for (i = 0; i < 8; i++) {
                    if (!(w & (0xf << (i * 4)))) {
                        end->x = (x & ~7) + i;
                        end->y = y + 1;
                        end->k = 6;
                        end++;
                        *cntp = *cntp + 1;
                    }
                }
            }
            if (x < 0xf8) {
                end->x = (x & ~7) + 8;
                end->y = y + 1;
                end->k = 2;
                *cntp  = *cntp + 1;
            }
        } else {
            *cur = *cur | (0xf << sh);
            if (x != 0) {
                L->x = x - 1;
            } else {
                end--;
                *cntp = *cntp - 1;
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (!(w & (0xf << sh))) {
                    end->x = x;
                    end->y = y - 1;
                    end->k = 6;
                    end++;
                    *cntp = *cntp + 1;
                }
                if (x < 0xff) {
                    end->x = x + 1;
                    end->y = y - 1;
                    end->k = 2;
                    end++;
                    *cntp = *cntp + 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (!(w & (0xf << sh))) {
                end->x = x;
                end->y = y + 1;
                end->k = 6;
                end++;
                *cntp = *cntp + 1;
            }
            if (x < 0xff) {
                end->x = x + 1;
                end->y = y + 1;
                end->k = 2;
                *cntp  = *cntp + 1;
            }
        }
    }
}
