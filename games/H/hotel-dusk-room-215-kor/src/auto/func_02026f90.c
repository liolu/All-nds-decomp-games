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
    s16 sound;
} Obj;

s32 func_0208fd04(void *, s32, s32);
void func_0208f3e8(void *, s32, s32, s32, s32);
void func_0208f618(void *, s32, s32);
void func_0208f510(void *, s32, s32, s32, s32, s32, s32);
extern u8 data_02107bac[];

void func_02026f90(Obj *self) {
    f32 *x = &self->pos[0].x;
    f32 *y = &self->pos[0].y;
    s16 i;

    for (i = 0; i < 6; x += 2, y += 2, i++) {
        if (self->ids[i] != -1) {
            s32 sound;
            f32 last = *y;
            s32 bit  = 1 << i;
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
            if (func_0208fd04(data_02107bac, self->ids[i], 0) == 0) {
                func_0208f3e8(data_02107bac, self->ids[i], 0, 0, 0);
                last = -1.0f;
            }
            if (last != *y) {
                func_0208f618(data_02107bac, self->ids[i], self->priority);
                sound = self->sound;
                if (sound != -1) {
                    func_0208f510(data_02107bac, self->ids[i], self->priority, *x, *y, 0x80000000, sound);
                } else {
                    func_0208f510(data_02107bac, self->ids[i], self->priority, *x, *y, 0x80000000, -1);
                }
            }
        }
    }
}
