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

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    Line line;
    Point point;
    s32 distance;
    s32 kind;
} Hit;

typedef struct {
    s16 x;
    s16 z;
} Corner;

typedef struct {
    u8 counts[4];
    u8 pad4[0x14];
    Corner corners[1];
} Walls;

extern s16 data_0212abf4[];
Walls *func_02088618(void);
s32 func_01ff965c(Line *line, Circle *circle, Point *out, s32 *distance);
void func_01ff9a38(Line *line, Vec3 *out);
void func_020fdd1c(Mtx33 *m, s32 sin, s32 cos);
void func_020fdd50(Vec3 *in, Mtx33 *m, Vec3 *out);
s32 func_020feeac(Vec3 *a, Vec3 *b);
void func_020fef24(Vec3 *a, Vec3 *b, Vec3 *out);
void func_020fec68(Vec3 *in, Vec3 *out);

/* Pushes a circle out of the walls. */
s32 func_01ff9aa4(Vec3 *pos, s32 radius, Vec3 *out) {
    Point point;
    s32 distance;
    Line line;
    Line link;
    Circle circle;
    Vec3 normal;
    Vec3 dir;
    Mtx33 rot;
    Hit hits[3];
    s32 kind;
    s32 i;
    s32 j;
    s32 first;
    s32 count;
    Walls *walls;
    s32 depth;

    walls = func_02088618();
    first = 0;
    count = 0;
    i     = 0;

    circle.center.x  = pos->x;
    circle.center.z  = pos->z;
    circle.radius    = radius;
    hits[1].distance = 0;
    hits[0].distance = 0;
    for (; i < 4; i++) {
        if (walls->counts[i] < 2) {
            break;
        }
        line.b.x = walls->corners[first].x;
        line.b.z = walls->corners[first].z;
        for (j = first; j < first + walls->counts[i] - 1; j++) {
            line.a   = line.b;
            line.b.x = walls->corners[j + 1].x;
            line.b.z = walls->corners[j + 1].z;
            kind     = func_01ff965c(&line, &circle, &point, &distance);
            if (kind != 0 && distance < radius) {
                hits[count].line     = line;
                hits[count].point    = point;
                hits[count].distance = distance;
                hits[count].kind     = kind;
                count++;
                if (count > 2) {
                    goto done;
                }
            }
        }
        first += walls->counts[i];
    }
done:
    if (count == 0) {
        return 0;
    }
    out->x = 0;
    out->y = 0;
    out->z = 0;
    func_020fdd1c(&rot, data_0212abf4[0], data_0212abf4[1]);
    link.b = circle.center;
    for (i = 0; i < count; i++) {
        func_01ff9a38(&hits[i].line, &normal);
        func_020fdd50(&normal, &rot, &normal);
        link.a = hits[i].point;
        func_01ff9a38(&link, &dir);
        if (hits[i].kind == 2) {
            normal = dir;
            depth  = circle.radius - hits[i].distance;
        } else if (func_020feeac(&normal, &dir) > 0) {
            depth = radius - hits[i].distance;
        } else {
            depth = radius + hits[i].distance;
        }
        depth = depth * 0x50 / 100;
        normal.x *= depth;
        normal.y *= depth;
        normal.z *= depth;
        pos->x += normal.x / 0x1000;
        pos->y += normal.y / 0x1000;
        pos->z += normal.z / 0x1000;
        func_020fef24(&normal, out, out);
    }
    func_020fec68(out, out);
    return count;
}
