#include "m2c.h"

typedef struct {
    s32 m[4];
} Mtx22;

typedef struct {
    s16 y;
    s16 x;
} Point;

typedef struct {
    Point value;
    f32 key;
} Entry;

typedef struct {
    Entry *entries;
    s32 capacity;
    s32 count;
} Curve;

typedef struct {
    u8 unk_00[0x10];
    Curve curve;
} Layer;

void func_020902d0(Point *out, const Point *in);
void func_020902e4(Point *out, const Point *a, const Point *b);
void func_02090308(Point *out, const Point *a, const Point *b);
void func_0209032c(Point *out, const Point *in, f32 scale);
void func_020bbd1c(Mtx22 *mtx);
void func_020bbd40(Mtx22 *mtx, s32 sinValue, s32 cosValue);
void func_020beb50(volatile u32 *reg, Mtx22 *mtx, s32 centerX, s32 centerY, s32 x, s32 y);
s32 func_02097350(s32 *arg0);
extern s32 data_021046b8[];

static inline void SetOffset(volatile u32 *reg, s32 x, s32 y) {
    *reg = (x & 0x1FF) | ((y << 16) & 0x1FF0000);
}

static inline s32 Curve_Sample(const Curve *curve, s32 time, Point *out) {
    Point from;
    Point to;
    Point delta;
    Point scaled;
    Point result;
    s32 next;
    const Entry *entries = curve->entries;
    f32 key1;
    f32 first;
    s32 count;
    int end;
    f32 last;
    f32 key0;
    s32 index;
    s32 mid;
    f32 ratio;
    s32 low;

    if (entries == NULL) {
        return 0;
    }
    count = curve->count;
    if (count <= 0) {
        return 0;
    }
    end   = count - 1;
    last  = entries[end].key;
    first = entries[0].key;
    if ((f32) time <= first) {
        func_020902d0(out, &entries[0].value);
        return 1;
    }
    if ((f32) time >= last) {
        func_020902d0(out, &entries[end].value);
        return 1;
    }
    if (count <= 0) {
        index = 0;
    } else {
        low = 0;
        if ((f32) time >= entries[end].key) {
            index = count;
        } else {
            while (low + 1 < end) {
                mid = (low + end) >> 1;
                if (!((f32) time < entries[mid].key)) {
                    low = mid;
                } else {
                    end = mid;
                }
            }
            index = low;
        }
    }
    key0  = entries[index].key;
    next  = index + 1;
    key1  = entries[next].key;
    ratio = ((f32) time - key0) / (key1 - key0);
    func_020902d0(&from, &entries[index].value);
    func_020902d0(&to, &curve->entries[next].value);
    func_02090308(&delta, &to, &from);
    func_0209032c(&scaled, &delta, ratio);
    func_020902e4(&result, &scaled, &from);
    func_020902d0(out, &result);
    return 1;
}

void func_0208fef4(Layer *self, s32 time, s32 screen, s32 layer) {
    Mtx22 mtx;
    Point pos;

    if (Curve_Sample(&self->curve, time, &pos) == 0) {
        return;
    }
    func_020bbd1c(&mtx);
    if (func_02097350(data_021046b8) != 0) {
        func_020bbd40(&mtx, 0, -0x1000);
        pos.x *= -1;
        pos.y *= -1;
        pos.x += 1;
        pos.y += 1;
    }
    if (screen == 0) {
        switch (layer) {
            case 0:
                SetOffset((volatile u32 *) 0x04000010, pos.x, pos.y);
                break;
            case 1:
                SetOffset((volatile u32 *) 0x04000014, pos.x, pos.y);
                break;
            case 2:
                func_020beb50((volatile u32 *) 0x04000020, &mtx, 0x80, 0x60, pos.x, pos.y);
                break;
            case 3:
                func_020beb50((volatile u32 *) 0x04000030, &mtx, 0x80, 0x60, pos.x, pos.y);
                break;
        }
    } else if (screen == 1) {
        switch (layer) {
            case 0:
                SetOffset((volatile u32 *) 0x04001010, pos.x, pos.y);
                break;
            case 1:
                SetOffset((volatile u32 *) 0x04001014, pos.x, pos.y);
                break;
            case 2:
                func_020beb50((volatile u32 *) 0x04001020, &mtx, 0x80, 0x60, pos.x, pos.y);
                break;
            case 3:
                func_020beb50((volatile u32 *) 0x04001030, &mtx, 0x80, 0x60, pos.x, pos.y);
                break;
        }
    }
}
