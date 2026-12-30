#include "m2c.h"

typedef struct {
    s32 id;
    s8 *name;
    s32 value;
} Entry;

s32 func_020d085c();
extern Entry data_020fab88[];

static inline s8 ToUpper(s8 c) {
    if (c >= 'a' && c <= 'z') {
        c -= 0x20;
    }
    return c;
}

static inline s32 IsSameName(s8 *a, s8 *b) {
    s32 i;
    s32 length;
    s8 x;
    s8 y;
    length = func_020d085c(a);
    if (length != func_020d085c(b)) {
        return 0;
    }
    for (i = 0; i < length; i++) {
        x = *a;
        y = *b;
        if (x >= 'a' && x <= 'z') {
            x -= 0x20;
        }
        if (y >= 'a' && y <= 'z') {
            y -= 0x20;
        }
        if (x != y) {
            return 0;
        }
        a++;
        b++;
    }
    return 1;
}

s32 func_0209daf8(s8 *name) {
    s32 i = 0;

    while (1) {
        if (data_020fab88[i].id < 0) {
            return 0;
        }
        if (IsSameName(data_020fab88[i].name, name)) {
            return i;
        }
        i++;
    }
}
