/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Point;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

s32 func_0208a3c4(Point *, Point *, Point *, Point *);
void func_0208a49c(Point *, Point *, Point *);
void func_0208a4c0(Point *, Point *, Point *);
s16 func_0208ac10(Point *, Point *);
void func_020fef24(Vec *, Vec *, Vec *);

static inline void Divide(Point *point, s32 count) {
    point->x /= count;
    point->y /= count;
}

void func_0208a4e4(s32 active, Point *source, Point *out) {
    s32 start[3];
    Point center[3];
    Point corner[3];
    Point delta[15];
    Point point[13];
    s16 length[13];
    Vec sum;
    Vec next;
    Point *middle;
    Point *to;
    s32 parts;
    Point *from;
    s32 longest;
    s32 index;
    s32 begin;
    s32 end;
    s32 count;
    s32 j;
    s32 total;
    s32 used;
    s32 first;
    s32 i;
    s32 run;

    for (count = 0; count < 13; count++) {
        if (source[count].x != -1 && source[count].y != -1) {
            break;
        }
    }
    if (count == 13) {
        out[0].x = out[1].x = 0x80;
        out[0].y = out[1].y = 0x30;
        return;
    }
    first = count;
    if (13 - count == 1) {
        out[1] = source[count];
        out[0] = out[1];
        return;
    }
    if (active == 0) {
        out[0] = source[count];
        out[1] = source[12];
        return;
    }
    for (; count < 12; count++) {
        length[count - first] = func_0208ac10(&source[count], &source[count + 1]);
        point[count - first]  = source[count];
    }
    point[count - first] = source[count];
    count                = 13 - first;
    while (1) {
        if (count < 3) {
            out[0] = point[0];
            out[1] = point[1];
            return;
        }
        if (count == 3) {
            if (func_0208a3c4(&point[0], &point[1], &point[1], &point[2]) < 0) {
                s32 best = 0;

                if (length[0] < length[1]) {
                    best++;
                }
                out[0] = point[best];
                out[1] = point[best + 1];
            } else {
                out[0] = point[0];
                out[1] = point[2];
            }
            return;
        }
        run  = 0;
        used = 0;
        for (i = 0; i < count; i++) {
            if (length[i] <= 4 && i < count - 1) {
                if (run != 0) {
                    next.x = point[i].x << 12;
                    next.y = point[i].y << 12;
                    next.z = 0;
                    run++;
                    func_020fef24(&sum, &next, &sum);
                } else {
                    run   = 1;
                    sum.x = point[i].x << 12;
                    sum.y = point[i].y << 12;
                    sum.z = 0;
                }
            } else if (run != 0) {
                next.x = point[i].x << 12;
                next.y = point[i].y << 12;
                next.z = 0;
                func_020fef24(&sum, &next, &sum);
                run++;
                point[used].x = sum.x / (run << 12);
                point[used].y = sum.y / (run << 12);
                used++;
                run = 0;
            } else {
                point[used++] = point[i];
            }
        }
        if (count > used) {
            count = used;
            for (i = 0; i < used - 1; i++) {
                length[i] = func_0208ac10(&point[i], &point[i + 1]);
            }
            if (used < 4) {
                continue;
            }
        }
        total = 0;
        for (j = 0; j < 2; j++) {
            start[j] = total;
            longest  = 0;
            index    = 0;
            for (i = 0; i < count - 1; i++) {
                if (longest < length[i]) {
                    index   = i;
                    longest = length[i];
                }
            }
            if (longest != 0) {
                length[index]  = 0;
                center[j]      = point[index];
                delta[total].x = 0;
                delta[total].y = 0;
                func_0208a49c(&point[index + 1], &point[index], &delta[total + 1]);
                total += 2;
                i      = 0;
                middle = &center[j];
                for (; i < count - 1; i++) {
                    if (length[i] != 0) {
                        s32 base;

                        to   = &point[i + 1];
                        base = start[j];
                        from = &point[i];
                        if (!(func_0208a3c4(&delta[base], &delta[base + 1], from, to) < 2867.2f)) {
                            func_0208a49c(to, from, &delta[total++]);
                            length[i] = 0;
                            func_0208a4c0(middle, from, middle);
                        }
                    }
                }
                if (total - start[j] - 1 != 0) {
                    Divide(&center[j], total - start[j]);
                }
            }
        }
        start[j]       = total;
        delta[total].x = 0;
        delta[total].y = 0;
        count          = 1;
        for (j = 0; j < 2; j++) {
            end   = start[j + 1];
            begin = start[j];
            if (begin != end) {
                for (i = begin + 1; i < end; i++) {
                    func_0208a4c0(&delta[start[j]], &delta[i], &delta[start[j]]);
                }
                parts = start[j + 1] - begin - 1;
                Divide(&delta[begin], parts);
                count++;
            }
        }
        if (count > 2) {
            func_0208a4c0(&center[0], &center[1], &center[0]);
            Divide(&center[0], 2);
        }
        corner[0] = center[0];
        func_0208a4c0(&corner[0], &delta[start[0]], &corner[1]);
        if (count > 2) {
            func_0208a4c0(&corner[1], &delta[start[1]], &corner[2]);
        }
        for (i = 0; i < count; i++) {
            point[i] = corner[i];
        }
        for (i = 0; i < count - 1; i++) {
            length[i] = func_0208ac10(&point[i], &point[i + 1]);
        }
    }
}
