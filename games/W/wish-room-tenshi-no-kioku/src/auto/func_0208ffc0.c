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

void func_0209039c(Point *out, const Point *in);
void func_020903b0(Point *out, const Point *a, const Point *b);
void func_020903d4(Point *out, const Point *a, const Point *b);
void func_020903f8(Point *out, const Point *in, f32 scale);
void func_020bc008(Mtx22 *mtx);
void func_020bc02c(Mtx22 *mtx, s32 sinValue, s32 cosValue);
void func_020bee3c(volatile u32 *reg, Mtx22 *mtx, s32 centerX, s32 centerY, s32 x, s32 y);
s32 func_02097358(s32 *arg0);
extern s32 data_02104738[];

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
        func_0209039c(out, &entries[0].value);
        return 1;
    }
    if ((f32) time >= last) {
        func_0209039c(out, &entries[end].value);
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
    func_0209039c(&from, &entries[index].value);
    func_0209039c(&to, &curve->entries[next].value);
    func_020903d4(&delta, &to, &from);
    func_020903f8(&scaled, &delta, ratio);
    func_020903b0(&result, &scaled, &from);
    func_0209039c(out, &result);
    return 1;
}

void func_0208ffc0(Layer *self, s32 time, s32 screen, s32 layer) {
    Mtx22 mtx;
    Point pos;

    if (Curve_Sample(&self->curve, time, &pos) == 0) {
        return;
    }
    func_020bc008(&mtx);
    if (func_02097358(data_02104738) != 0) {
        func_020bc02c(&mtx, 0, -0x1000);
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
                func_020bee3c((volatile u32 *) 0x04000020, &mtx, 0x80, 0x60, pos.x, pos.y);
                break;
            case 3:
                func_020bee3c((volatile u32 *) 0x04000030, &mtx, 0x80, 0x60, pos.x, pos.y);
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
                func_020bee3c((volatile u32 *) 0x04001020, &mtx, 0x80, 0x60, pos.x, pos.y);
                break;
            case 3:
                func_020bee3c((volatile u32 *) 0x04001030, &mtx, 0x80, 0x60, pos.x, pos.y);
                break;
        }
    }
}
