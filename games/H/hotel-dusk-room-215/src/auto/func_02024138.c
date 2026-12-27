#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 state;
    s16 unk_06;
    s16 timer;
} Obj;

s32 func_02007904(void *);
void func_02081894(void *, f32, s32, f32, s32);
void func_020819a0(void *, f32, s32, f32, s32);
s32 func_02081c24(void *, s32);
void func_02083420(void *, s16, s16);
void func_02083c54(void *, s16, s16, s32, s32);
extern u8 data_020fda08[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];
extern const s32 data_020df4fc[];

s32 func_02024138(Obj *self) {
    s32 ret = 0;

    self->unk_06 = func_02007904(data_020fda08);
    switch (self->state) {
        case 0:
            self->timer++;
            if (self->timer % 2 == 0) {
                self->timer = 0;
                self->state = 1;
                func_02081894(data_0210bc08, 0.0f, 60, -16.0f, 0);
                func_020819a0(data_0210bc08, 0.0f, 60, -16.0f, 0);
            }
            break;
        case 1:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                self->state = 2;
            }
            break;
        case 2:
            self->timer++;
            if (self->timer % 120 == 0) {
                self->timer = 0;
                func_02081894(data_0210bc08, -16.0f, 60, 0.0f, 0);
                func_020819a0(data_0210bc08, -16.0f, 60, 0.0f, 0);
                self->state = 3;
            }
            break;
        case 3:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                self->state = 4;
            }
            break;
        case 4: {
            s32 i;

            for (i = 0; i < 2; i++) {
                s32 kind = data_020df4fc[i];
                func_02083c54(data_020fe578, kind, i + 10, 1, 1);
                func_02083420(data_020fe578, kind, i + 10);
            }
            func_02081894(data_0210bc08, 0.0f, 1, -16.0f, 0);
            func_020819a0(data_0210bc08, 0.0f, 1, -16.0f, 0);
            ret = 1;
            break;
        }
    }
    return ret;
}
