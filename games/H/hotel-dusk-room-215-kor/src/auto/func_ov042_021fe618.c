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

void func_0208a314(void *);
void func_020bd5b8(Mtx44 *);
void func_020bd5e4(Mtx44 *, Mtx44 *, s32, s32, s32);
void func_020bfd98(Mtx44 *);
void func_02085a74();
s32 func_02098c64();
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];

s32 func_020cdd64(s32);

void func_ov042_021fe618(Obj *arg0) {
    Mtx44 mtx;

    func_0208a314(arg0->camera);
    func_020bd5b8(&mtx);
    switch (arg0->state) {
        case 0:
        case 1:
            if (func_02098c64(data_02104afc) != 0) {
                s16 pos   = arg0->line / 2;
                s32 extra = 0;
                s32 kind  = func_020cdd64(pos + 0x82) % 3;

                switch (kind) {
                    case 1:
                        extra = 1;
                        break;
                    case 2:
                        extra = 1;
                        break;
                }
                func_02085a74(data_020fe9bc, 7, 1, pos, 0, 0x100, 0x100, 0, 0, extra + 0x100, 0x100, 0x99A, 0x1F, 0, 0x7FFF, 0,
                              -1);
            } else {
                func_020bd5e4(&mtx, &mtx, 0,
                              (s32) (arg0->scrollA > 0.0f ? 0.5f + 4096.0f * arg0->scrollA : 4096.0f * arg0->scrollA - 0.5f),
                              0);
                PushMtx();
                func_020bfd98(&mtx);
                func_02085a74(data_020fe9bc, 7, 1, 0, 0, 0x100, 0x100, 0, 0, 0x100, 0x100, 0x99A, 0x1F, 1, 0x7FFF, 0, -1);
                PopMtx(1);
            }
            func_020bd5b8(&mtx);
            func_020bd5e4(&mtx, &mtx, 0,
                          (s32) ((2.333f + arg0->scrollB) > 0.0f ? 0.5f + 4096.0f * (2.333f + arg0->scrollB)
                                                                 : 4096.0f * (2.333f + arg0->scrollB) - 0.5f),
                          0);
            PushMtx();
            func_020bfd98(&mtx);
            func_02085a74(data_020fe9bc, 6, 0, 0, 0, 0x200, 0x100, 0, 0, 0x100, 0x80, 0xB33, 0x1F, 0, 0x7FFF, 0, -1);
            PopMtx(1);
            break;
        case 2:
            func_020bd5e4(&mtx, &mtx, 0,
                          (s32) (arg0->scrollA > 0.0f ? 0.5f + 4096.0f * arg0->scrollA : 4096.0f * arg0->scrollA - 0.5f), 0);
            PushMtx();
            func_020bfd98(&mtx);
            func_02085a74(data_020fe9bc, 6, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x199A, 0x1F, 0, 0x7FFF, 0, -1);
            PopMtx(1);
            func_020bd5b8(&mtx);
            func_020bd5e4(&mtx, &mtx, 0,
                          (s32) (arg0->scrollB > 0.0f ? 0.5f + 4096.0f * arg0->scrollB : 4096.0f * arg0->scrollB - 0.5f), 0);
            PushMtx();
            func_020bfd98(&mtx);
            func_02085a74(data_020fe9bc, 6, 1, 0, 0, 0x100, 0x100, 0, 0, 0x80, 0x80, 0x1B33, 0x1F, 1, 0x7FFF, 0, -1);
            PopMtx(1);
            break;
        case 3:
            if (func_02098c64(data_02104afc) != 0) {
                s32 extra = 0;

                if ((arg0->line + 0x29) % 3 == 0) {
                    extra = 1;
                }
                func_02085a74(data_020fe9bc, 7, 0, arg0->line, 0, 0xC0, 0x100, 0, 0, extra + 0xC0, 0x100, 0x199A, 0x1F, 0,
                              0x7FFF, 0, -1);
            } else {
                func_020bd5e4(&mtx, &mtx, 0,
                              (s32) (arg0->scrollA > 0.0f ? 0.5f + 4096.0f * arg0->scrollA : 4096.0f * arg0->scrollA - 0.5f),
                              0);
                PushMtx();
                func_020bfd98(&mtx);
                func_02085a74(data_020fe9bc, 7, 0, 0, 0, 0xC0, 0x100, 0, 0, 0xC0, 0x100, 0x199A, 0x1F, 0, 0x7FFF, 0, -1);
                PopMtx(1);
            }
            func_020bd5b8(&mtx);
            func_020bd5e4(&mtx, &mtx, 0,
                          (s32) (arg0->scrollB > 0.0f ? 0.5f + 4096.0f * arg0->scrollB : 4096.0f * arg0->scrollB - 0.5f), 0);
            PushMtx();
            func_020bfd98(&mtx);
            func_02085a74(data_020fe9bc, 7, 1, 0, 0, 0x100, 0x100, 0, 0, 0x80, 0x80, 0x1B33, 0x1F, 1, 0x7FFF, 0, -1);
            PopMtx(1);
            break;
        case 4:
            break;
    }
}
