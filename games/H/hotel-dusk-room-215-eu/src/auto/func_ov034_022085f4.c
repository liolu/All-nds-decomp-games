#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 unk_0C[6];
    f32 scale;
} Param;

typedef struct {
    u8 pad_000[0xC];
    u8 ctx[0x2a4];
    s16 step;
    u8 pad_2AE[0x4E];
    u8 done;
    u8 pad_2FD[0x84F];
    Param param;
    u8 pad_B74[0x4DC];
    f32 speedX;
    f32 speedY;
    f32 height;
} Obj;

f32 func_02026840(void *, s16);
f32 func_02026864(void *, s16);
void func_0200a0f4(void *, s32, s32);
extern u8 data_02101140[];

s32 func_ov034_022085f4(Obj *self) {
    switch (self->step) {
        case 0:
            self->param.x     = (s32) (func_02026840(self->ctx, 0x30) > 0.0f ? 0.5f + 4096.0f * func_02026840(self->ctx, 0x30)
                                                                             : 4096.0f * func_02026840(self->ctx, 0x30) - 0.5f);
            self->param.y     = (s32) (func_02026864(self->ctx, 0x60) > 0.0f ? 0.5f + 4096.0f * func_02026864(self->ctx, 0x60)
                                                                             : 4096.0f * func_02026864(self->ctx, 0x60) - 0.5f);
            self->param.z     = 0x1800;
            self->speedX      = 0.02f;
            self->speedY      = -0.03f;
            self->height      = func_02026864(self->ctx, 4) / 100.0f;
            self->param.scale = 1.0f;
            self->step++;
            break;
        case 1:
            self->param.x += (s32) (self->speedX > 0.0f ? 0.5f + 4096.0f * self->speedX : 4096.0f * self->speedX - 0.5f);
            self->param.y += (s32) (self->speedY > 0.0f ? 0.5f + 4096.0f * self->speedY : 4096.0f * self->speedY - 0.5f);
            self->speedX += 0.002;
            self->speedY += 0.003;
            self->param.scale += 0.01f;
            if (self->param.x > (s32) (func_02026840(self->ctx, 0xC0) > 0.0f
                                           ? 0.5f + 4096.0f * func_02026840(self->ctx, 0xC0)
                                           : 4096.0f * func_02026840(self->ctx, 0xC0) - 0.5f)) {
                self->step++;
            }
            break;
        case 2:
            self->param.x = (s32) (func_02026840(self->ctx, 0xC0) > 0.0f ? 0.5f + 4096.0f * func_02026840(self->ctx, 0xC0)
                                                                         : 4096.0f * func_02026840(self->ctx, 0xC0) - 0.5f);
            self->param.z = 0x9000;
            self->step++;
            break;
        case 3: {
            s32 diff;
            f32 t;

            self->param.x -= 0x52;
            diff          = self->param.x - (s32) (func_02026840(self->ctx, 0x94) > 0.0f
                                                       ? 0.5f + 4096.0f * func_02026840(self->ctx, 0x94)
                                                       : 4096.0f * func_02026840(self->ctx, 0x94) - 0.5f);
            t             = (f32) diff / 4096.0f;
            self->param.y = (s32) (func_02026864(self->ctx, 0x27) > 0.0f ? 0.5f + 4096.0f * func_02026864(self->ctx, 0x27)
                                                                         : 4096.0f * func_02026864(self->ctx, 0x27) - 0.5f) -
                            (s32) ((t * t) > 0.0f ? 0.5f + 4096.0f * (t * t) : 4096.0f * (t * t) - 0.5f);
            self->param.z     = 0xA000 - diff;
            self->param.scale = 0.77f + t;
            if (self->param.x <= (s32) (func_02026840(self->ctx, 0x76) > 0.0f
                                            ? 0.5f + 4096.0f * func_02026840(self->ctx, 0x76)
                                            : 4096.0f * func_02026840(self->ctx, 0x76) - 0.5f)) {
                self->param.x =
                    (s32) (func_02026840(self->ctx, 0x30) > 0.0f ? 0.5f + 4096.0f * func_02026840(self->ctx, 0x30)
                                                                 : 4096.0f * func_02026840(self->ctx, 0x30) - 0.5f);
                self->param.y =
                    (s32) (func_02026864(self->ctx, 0x60) > 0.0f ? 0.5f + 4096.0f * func_02026864(self->ctx, 0x60)
                                                                 : 4096.0f * func_02026864(self->ctx, 0x60) - 0.5f);
                self->param.z     = 0x9000;
                self->done        = 1;
                self->param.scale = 0.77f;
                func_0200a0f4(data_02101140, 0, 0x34);
                self->step++;
            }
            break;
        }
        case 4:
            self->step++;
            break;
        case 10:
            break;
        default:
            self->step = 0;
            return 1;
    }
    return 0;
}
