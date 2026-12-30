#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

typedef struct {
    u8 unk_000[0x2A8];
    s16 state;
    s16 step;
    s16 timer;
    f32 scrollA;
    f32 scrollB;
    s32 line;
    u8 unk_2BC[4];
    s16 alpha;
    s16 offset;
    u8 camera[1];
} Obj;

static inline void PushMtx(void) {
    *(volatile u32 *) 0x04000444 = 0;
}

static inline void PopMtx(s32 count) {
    *(volatile u32 *) 0x04000448 = count;
}

void func_0208ae08(void *);
void func_020be934(Mtx44 *);
void func_020bee3c(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020c0cc4(Mtx44 *);
void func_02086568();
void func_02085af4();
extern u8 data_02101a58[];

void func_ov042_02201774(Obj *arg0) {
    Mtx44 mtx;

    func_0208ae08(arg0->camera);
    func_020be934(&mtx);
    switch (arg0->state) {
        case 0:
        case 1:
            func_020bee3c(&mtx, &mtx, 0,
                          (s32) (arg0->scrollB > 0.0f ? 0.5f + 4096.0f * arg0->scrollB : 4096.0f * arg0->scrollB - 0.5f), 0);
            PushMtx();
            func_020c0cc4(&mtx);
            func_02086568(data_02101a58, 6, 0, 0, 0, 0x200, 0x100, 0, 0, 0x100, 0x80, 0xB33, 0x1F, 0, 0x7FFF, 0, -1);
            func_02086568(data_02101a58, 6, 2, 0x138, 0, 0x60, 0x100, 0, 0, 0x60, 0x100, 0x99A, 0x1F, 2, 0x7FFF, 0, -1);
            PopMtx(1);
            break;
        case 2:
            if (arg0->alpha > 0) {
                func_02086568(data_02101a58, 7, 2, -arg0->offset, -arg0->offset, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x199A,
                              arg0->alpha, 3, 0x7FFF, 0, -1);
                func_02086568(data_02101a58, 7, 2, -arg0->offset, arg0->offset, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1B33,
                              arg0->alpha, 4, 0x7FFF, 0, -1);
                func_02086568(data_02101a58, 7, 2, arg0->offset, -arg0->offset, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1CCD,
                              arg0->alpha, 5, 0x7FFF, 0, -1);
                func_02086568(data_02101a58, 7, 2, arg0->offset, arg0->offset, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x1E66,
                              arg0->alpha, 6, 0x7FFF, 0, -1);
            }
            func_02086568(data_02101a58, 7, 2, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x2000, 0x1F, 2, 0x7FFF, 0, -1);
            break;
        case 3:
            break;
        case 4:
            func_02085af4(data_02101a58, 1, 0, 0xCCD, 0x1F, 0x1F, 0x7FFF, 0);
            break;
    }
}
