#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
} Point;

extern s16 data_020f8500;
extern u8 data_021f4ac4;

static inline void Touch_Set(u8 *flag, int on) {
    *(u8 *) flag = on;
}

static inline void SetPos(Point *p, s16 y, int x) {
    ((s16 *) p)[1] = y;
    ((s16 *) p)[0] = x;
}

void func_0206e54c(void *self, int y, int x) {
    if (y > 0xBF) {
        y = 0xBF;
    }
    if (y < 0) {
        y = 0;
    }
    if (x > 0xFF) {
        x = 0xFF;
    }
    if (x < 0) {
        x = 0;
    }
    SetPos((void *) &data_020f8500, y, x);
    Touch_Set((void *) &data_021f4ac4, 1);
}
