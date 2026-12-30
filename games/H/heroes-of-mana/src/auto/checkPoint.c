/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u16 dir;
} FillPoint;

extern void MIi_CpuCopy16(void *src, void *dst, u32 size);

static inline u32 isSet(u8 *buffer, s32 x, s32 y) {
    u32 m = 0xf;
    return *(u32 *) (buffer + ((((y & 0xf8) >> 3) << 10) + ((y & 7) << 2) + (((x & 0xf8) >> 3) << 5))) & (m << ((x & 7) << 2));
}
void checkPoint(u8 *buffer, FillPoint *queue, s32 *count) {
    u32 *cur;
    s32 x;
    s32 y;
    FillPoint *end;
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

    x    = queue->x;
    y    = queue->y;
    ym   = y & 7;
    xm   = x & 7;
    yh   = (y & 0xf8) >> 3;
    xh   = (x & 0xf8) >> 3;
    off  = (yh << 10) + (ym << 2) + (xh << 5);
    n    = *count;
    sh   = xm << 2;
    end  = queue + n;
    word = *(u32 *) (buffer + off);
    cur  = (u32 *) (buffer + off);
    k    = queue->dir;
    if (word & (0xf << sh)) {
        i = 0;
        do {
            i++;
            if (i >= n) {
                break;
            }
        } while (isSet(buffer, queue[i].x, queue[i].y));
        *count -= i;
        if (*count != 0) {
            MIi_CpuCopy16(queue + i, queue, *count * 4);
        }
        return;
    }
    if (k == 2) {
        if (word == 0 && xm == 0) {
            *cur = 0xffffffff;
            if (x < 0xf8) {
                queue->x = x + 8;
            } else {
                end--;
                *count -= 1;
                if (*count != 0) {
                    MIi_CpuCopy16(queue + 1, queue, *count * 4);
                }
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (w != 0xffffffff) {
                    for (i = 0; i < 8; i++) {
                        if (!(w & (0xf << (i * 4)))) {
                            end->x   = x + i;
                            end->y   = y - 1;
                            end->dir = 2;
                            end++;
                            *count += 1;
                        }
                    }
                }
                if (x != 0) {
                    end->x   = x - 1;
                    end->y   = y - 1;
                    end->dir = 6;
                    end++;
                    *count += 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (w != 0xffffffff) {
                for (i = 0; i < 8; i++) {
                    if (!(w & (0xf << (i * 4)))) {
                        end->x   = x + i;
                        end->y   = y + 1;
                        end->dir = 2;
                        end++;
                        *count += 1;
                    }
                }
            }
            if (x != 0) {
                end->x   = x - 1;
                end->y   = y + 1;
                end->dir = 6;
                *count += 1;
            }
        } else {
            *cur |= 0xf << sh;
            if (x < 0xff) {
                queue->x = x + 1;
            } else {
                end--;
                *count -= 1;
                if (*count != 0) {
                    MIi_CpuCopy16(queue + 1, queue, *count * 4);
                }
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (!(w & (0xf << sh))) {
                    end->x   = x;
                    end->y   = y - 1;
                    end->dir = 2;
                    end++;
                    *count += 1;
                }
                if (x != 0) {
                    end->x   = x - 1;
                    end->y   = y - 1;
                    end->dir = 6;
                    end++;
                    *count += 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (!(w & (0xf << sh))) {
                end->x   = x;
                end->y   = y + 1;
                end->dir = 2;
                end++;
                *count += 1;
            }
            if (x != 0) {
                end->x   = x - 1;
                end->y   = y + 1;
                end->dir = 6;
                *count += 1;
            }
        }
    } else {
        if (word == 0 && xm == 7) {
            *cur = 0xffffffff;
            if (x > 7) {
                queue->x = x - 8;
            } else {
                end--;
                *count -= 1;
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (w != 0xffffffff) {
                    for (i = 0; i < 8; i++) {
                        if (!(w & (0xf << (i * 4)))) {
                            end->x   = (x & ~7) + i;
                            end->y   = y - 1;
                            end->dir = 6;
                            end++;
                            *count += 1;
                        }
                    }
                }
                if (x < 0xf8) {
                    end->x   = (x & ~7) + 8;
                    end->y   = y - 1;
                    end->dir = 2;
                    end++;
                    *count += 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (w != 0xffffffff) {
                for (i = 0; i < 8; i++) {
                    if (!(w & (0xf << (i * 4)))) {
                        end->x   = (x & ~7) + i;
                        end->y   = y + 1;
                        end->dir = 6;
                        end++;
                        *count += 1;
                    }
                }
            }
            if (x < 0xf8) {
                end->x   = (x & ~7) + 8;
                end->y   = y + 1;
                end->dir = 2;
                *count += 1;
            }
        } else {
            *cur |= 0xf << sh;
            if (x != 0) {
                queue->x = x - 1;
            } else {
                end--;
                *count -= 1;
            }
            if (y != 0) {
                w = ym ? cur[-1] : cur[-249];
                if (!(w & (0xf << sh))) {
                    end->x   = x;
                    end->y   = y - 1;
                    end->dir = 6;
                    end++;
                    *count += 1;
                }
                if (x < 0xff) {
                    end->x   = x + 1;
                    end->y   = y - 1;
                    end->dir = 2;
                    end++;
                    *count += 1;
                }
            }
            if (y == 0xbf) {
                return;
            }
            w = (ym != 7) ? cur[1] : cur[249];
            if (!(w & (0xf << sh))) {
                end->x   = x;
                end->y   = y + 1;
                end->dir = 6;
                end++;
                *count += 1;
            }
            if (x < 0xff) {
                end->x   = x + 1;
                end->y   = y + 1;
                end->dir = 2;
                *count += 1;
            }
        }
    }
}
