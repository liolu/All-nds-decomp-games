/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 z;
} Point;

typedef struct {
    Point a;
    Point b;
} Line;

typedef struct {
    Point center;
    s32 radius;
} Circle;

s32 func_01ff99e0(Line *line);

/* Finds the point of a line that is nearest to a circle. Returns 1 on the line, 2 at an end, 0 if too far. */
s32 func_01ff965c(Line *line, Circle *circle, Point *out, s32 *distance) {
    f64 dx;
    f64 base;
    Line link;
    f64 other;
    f64 dz;
    s32 length;
    s32 result;
    s32 second;
    s32 x0;
    f64 back;
    s32 first;
    s32 z0;

    result = 1;
    length = func_01ff99e0(line);
    x0     = line->a.x;
    dx     = (f64) (line->b.x - x0);
    z0     = line->a.z;
    dz     = (f64) (line->b.z - z0);

    switch ((0 == dx) + ((0 == dz) << 1)) {
        case 0:
            base   = (f64) z0 - (f64) x0 * dz / dx;
            back   = 0 - dx;
            other  = (f64) circle->center.z - (f64) circle->center.x * back / dz;
            out->x = (s32) ((other - base) / (dz / dx - back / dz));
            out->z = (s32) (base + (f64) out->x * dz / dx);
            break;
        case 1:
            out->x = x0;
            out->z = circle->center.z;
            break;
        case 2:
            out->x = circle->center.x;
            out->z = line->a.z;
            break;
        default:
            out->x    = x0;
            out->z    = line->a.z;
            link.a    = circle->center;
            link.b    = line->a;
            *distance = func_01ff99e0(&link);
            return *distance < circle->radius ? 2 : 0;
    }
    link.a.x = out->x;
    link.a.z = out->z;
    link.b   = line->a;
    first    = func_01ff99e0(&link);
    link.b   = line->b;
    second   = func_01ff99e0(&link);
    if (length < first || length < second) {
        if (first < second) {
            if (first >= circle->radius) {
                return 0;
            }
            link.a = line->a;
        } else {
            if (second >= circle->radius) {
                return 0;
            }
            link.a = line->b;
        }
        out->x = link.a.x;
        out->z = link.a.z;
        result = 2;
    }
    link.b    = circle->center;
    *distance = func_01ff99e0(&link);
    return result;
}
