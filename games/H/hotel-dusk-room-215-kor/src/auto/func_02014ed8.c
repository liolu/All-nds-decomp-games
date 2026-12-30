#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    s8 unk_000[0x2A8];
    void *game;
    s8 unk_2AC[4];
    s16 unk_2B0;
    s16 unk_2B2;
    s8 unk_2B4[0x10];
    f32 unk_2C4;
    s8 unk_2C8[0x10];
    f32 x;
    f32 y;
    f32 scale;
    s16 alpha;
    s8 unk_2E6[0x36];
    s16 state;
    s16 scene;
    s8 unk_320[8];
    u8 camera[0x100];
} Obj;

void func_02015680(Obj *, s32);
void func_02015c20(Obj *, s32);
void func_02015f2c(Obj *, s32);
void func_02016364(Obj *, s32);
void func_02016820(Obj *, s32);
void func_02085000(void *, s32, s16, s32, s32, s32, s32, s32);
void func_02085a74(void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0208a314(void *);
void func_020b30d8(void *);
void func_020bd5b8(Mtx44 *);
void func_020bd6bc(Mtx44 *, s32, s32, s32);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bfd98(Mtx44 *);
extern u8 data_020fe9bc[];

static inline void PushMatrix(void) {
    *(volatile u32 *) 0x4000444 = 0;
}

static inline void PopMatrix(void) {
    *(volatile u32 *) 0x4000448 = 1;
}

void func_02014ed8(Obj *self) {
    Mtx44 identity;
    Mtx44 move;
    Mtx44 scaling;

    func_0208a314(self->camera);
    func_020bd5b8(&identity);
    switch (self->state) {
        case 0:
            break;
        case 1:
        case 2:
            switch (self->scene) {
                case 0:
                    func_02015680(self, 0);
                    return;
                case 1:
                    func_02015f2c(self, 0);
                    return;
                case 2:
                    func_02016364(self, 0);
                    return;
                case 4:
                    func_02016820(self, 0);
                    return;
                case 0x66:
                    func_02015c20(self, 0);
                    return;
            }
            if (self->alpha > 0) {
                s32 scaleY;
                s32 scaleX;

                func_020bd5b8(&scaling);
                scaleY = (s32) (self->scale > 0.0f ? 4096.0f * self->scale + 0.5f : 4096.0f * self->scale - 0.5f);
                scaleX = (s32) (self->scale > 0.0f ? 4096.0f * self->scale + 0.5f : 4096.0f * self->scale - 0.5f);
                func_020bd6bc(&scaling, scaleX, scaleY, 0x1000);
                func_020bd5b8(&move);
                func_020bd5e4(&move, &move, (s32) (self->y > 0.0f ? 4096.0f * self->y + 0.5f : 4096.0f * self->y - 0.5f),
                              (s32) (self->x > 0.0f ? 4096.0f * self->x + 0.5f : 4096.0f * self->x - 0.5f), 0);
                PushMatrix();
                func_020bfd98(&move);
                func_020bfd98(&scaling);
                if (self->unk_2B0 > 0) {
                    func_02085a74(data_020fe9bc, 7, 4, 0x34, 0x60, 0x58, 0x40, 0, 0, 0x58, 0x40, 0x2800, self->alpha, 4,
                                  0x7FFF, 0, -1);
                }
                PopMatrix();
            }
            func_020bd5b8(&move);
            func_020bd5e4(&move, &move, 0,
                          (s32) (self->unk_2C4 > 0.0f ? 4096.0f * self->unk_2C4 + 0.5f : 4096.0f * self->unk_2C4 - 0.5f), 0);
            PushMatrix();
            func_020bfd98(&move);
            if (self->unk_2B0 > 0) {
                func_02085a74(data_020fe9bc, 6, 1, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x2B33, self->unk_2B0, 1, 0x7FFF, 0,
                              -1);
            }
            PopMatrix();
            if (self->unk_2B2 > 0) {
                func_02085a74(data_020fe9bc, 7, 3, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x299A, self->unk_2B2, 3, 0x7FFF, 0,
                              -1);
            }
            func_02085000(data_020fe9bc, 1, 0, 0x2CCD, 0x1F, 0x1F, 0x7FFF, 0);
            break;
        case 4:
            if (self->game == NULL) {
                return;
            }
            if (self->scene != 2) {
                return;
            }
            func_020b30d8(self->game);
            break;
        case 3:
        case 5:
        case 6:
            break;
    }
}
