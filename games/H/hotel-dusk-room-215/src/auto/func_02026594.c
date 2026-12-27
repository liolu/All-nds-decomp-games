#include "m2c.h"

typedef struct {
    f32 x;
    f32 y;
} Vec2;

typedef struct {
    s8 unk_000[0xD0];
    s16 ids[6];
    Vec2 pos[6];
    u16 flags;
    u16 done;
    s16 priority;
} Obj;

s32 func_0208e36c(void *, s32, s32);
void func_0208da50(void *, s32, s32, s32, s32);
void func_0208dc80(void *, s32, s32);
void func_0208db78(void *, s32, s32, s32, s32, s32, s32);
extern u8 data_02107740[];

void func_02026594(Obj *self) {
    f32 *x = &self->pos[0].x;
    f32 *y = &self->pos[0].y;
    s16 i;

    for (i = 0; i < 6; x += 2, y += 2, i++) {
        if (self->ids[i] != -1) {
            s32 bit = 1 << i;
            s32 on;

            self->done &= ~(1 << i);
            on = self->flags & (u16) bit;
            if (on != 0) {
                if ((u16) i <= 2) {
                    *y += 1.0f;
                    if (*y > 0.0f) {
                        *y = 0.0f;
                    }
                }
                if ((u16) (s16) (i - 3) <= 2) {
                    *y -= 1.0f;
                    if (*y < 228.0f) {
                        *y = 228.0f;
                        self->done |= bit;
                    }
                }
            } else if (on == 0) {
                if ((u16) i <= 2) {
                    *y -= 1.0f;
                    if (*y < -32.0f) {
                        *y = -33.0f;
                    }
                }
                if ((u16) (s16) (i - 3) <= 2) {
                    *y += 1.0f;
                    if (*y > 256.0f) {
                        *y = 257.0f;
                    }
                }
            }
            if (func_0208e36c(data_02107740, self->ids[i], 0) == 0) {
                func_0208da50(data_02107740, self->ids[i], 0, 0, 0);
            }
            func_0208dc80(data_02107740, self->ids[i], self->priority);
            func_0208db78(data_02107740, self->ids[i], self->priority, *x, *y, 0x80000000, -1);
        }
    }
}
