/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_021372a4[];

typedef struct {
    u32 n;
    f32 v;
    f32 step;
    u8 to;
    u8 kind;
    u8 unk_0e[2];
    u32 prio;
    s32 state;
} Fade;

typedef struct {
    void (*fn)(void *);
    void *arg;
    void *next;
} Cb;

typedef struct {
    u8 unk_00[0x18];
    u8 format;
    u8 loop;
    u8 channels;
    u8 unk_1b;
    u16 rate;
    u16 time;
    u8 unk_20[0x20];
} StrmHead;

typedef struct {
    u8 file[0x46];
    s16 id;
    s32 start;
    s32 half;
    s32 mono;
    u32 fileId;
    void *data;
    u8 vol;
    u8 prio;
    u8 pl;
    u8 b5f;
    u32 tick;
    s32 f64[2];
    Fade fade;
    StrmHead head;
    Cb sleep;
    Cb wake;
    u32 flags;
    s32 state;
    u8 cmd;
    u8 dirty;
    u8 pe6[2];
    u8 nch;
    u8 map[2];
    u8 vol2[2];
    u8 val[2];
    u16 max;
    u16 thr;
    u32 chans;
    s32 alarm;
    s32 pos;
    u8 *buf[2];
    s32 size;
} Player;

typedef struct {
    s32 state;
    u8 cmd;
    u8 vol;
    u32 flags;
    Fade fade;
} Save;

typedef struct {
    u8 unk_00[0x24];
    void *strms;
} Info;

typedef struct {
    u32 file;
    u8 vol;
    u8 prio;
    u8 pl;
    u8 stereo;
} StrmEnt;

typedef struct {
    u32 a;
    u32 b;
} FSId;

typedef struct {
    u8 unk_00[0x78];
    FSId id;
    void *fat;
    void *p84;
    Info *info;
} Sdat;

typedef struct {
    u8 unk_00[0x94];
} Thread;

typedef struct {
    u8 unk_00[0x1414];
    Sdat *sdat;
    u8 unk_1418[0x5F0];
    Thread pt[4];
    u8 pad1C58[0x3984 - 0x1C58];
    Player pl[4];
    Save sv[4];
} Snd;

extern Snd *data_02137298;
void func_020090e0(s32);
void func_020091b8(Player *, s32);
void func_02009a2c(void *);
void *func_0200d1f4(Sdat *, s32, void *);
s32 func_0200d22c(Sdat *, u32, void *, u32, u32);
void func_0200e074(u32, u32, u32, u32);
void func_0200e080(u32, s32);
void func_02103a58(Thread *);
void func_0210626c(const void *, void *, u32);
void func_02106644(s32, s32, void *, s32, s32, u32, s32, s32, s32, s32);
void func_0210669c(u32, s32);
void func_02106754(s32, u32, u32, void (*)(void *), void *);
s32 func_02109538(void *, FSId);
u32 _ffixu(f32);

void func_020089b8(void) {
    u32 i;
    StrmEnt *ent;
    u32 len;
    Player *p;
    s32 r;
    s32 size;
    Fade *fade;
    u32 j;
    u32 n;

    for (i = 0; i < 4; i++) {
        p = &data_02137298->pl[i];
        if (!(p->flags & 1)) {
            continue;
        }
        switch (p->cmd) {
            case 0:
                ent = func_0200d1f4(data_02137298->sdat, p->id, data_02137298->sdat->info->strms);
                if (ent == NULL) {
                    continue;
                }
                r = func_0200d22c(data_02137298->sdat, ent->file, &p->head, 0x40, 0);
                if (r == -3 || r == -2) {
                    return;
                }
                if (!func_02109538(p, data_02137298->sdat->id)) {
                    return;
                }
                p->tick = p->head.rate * p->start / 1000u;
                if (p->start != 0 && p->head.format == 2) {
                    p->half = 1;
                } else {
                    p->half = 0;
                }
                for (i = 0; i < p->nch; i++) {
                    func_02106644(p->map[i], p->head.format == 2 ? 1 : p->head.format, p->buf[i], 1, 0, (u32) p->size >> 2,
                                  0x7F, 0, p->head.time << 5, 0x40);
                }
                n = p->head.channels;
                if (ent->stereo != 0) {
                    n = 2;
                }
                if (n > p->nch) {
                    n = p->nch;
                }
                p->mono = n == 1 ? 1 : 0;
                if (n == 2) {
                    func_0210669c(1 << p->map[0], 0);
                    func_0210669c(1 << p->map[1], 0x7F);
                }
                func_020091b8(p, p->vol);
                size = p->size;
                if (p->head.format == 1 || p->head.format == 2) {
                    size >>= 1;
                }
                len = p->thr * ((u32) (p->head.time * size) / p->max);
                func_02106754(p->alarm, len, len, func_02009a2c, p);
                p->cmd = 1;
                break;
            case 1:
                func_02103a58(&data_02137298->pt[p->pl]);
                data_021372a4[i] += p->pos;
                if (data_021372a4[i] >= p->max) {
                    data_021372a4[i] = 0;
                    if (p->flags & 8) {
                        p->state = 5;
                        p->cmd   = 3;
                    } else {
                        p->cmd = 2;
                    }
                }
                break;
            case 3:
                if (p->flags & 8) {
                    break;
                }
                if (data_02137298->sv[i].flags & 2) {
                    p->state = data_02137298->sv[i].state;
                    p->cmd   = data_02137298->sv[i].cmd;
                    p->flags |= data_02137298->sv[i].flags;
                    p->vol       = data_02137298->sv[i].vol;
                    p->fade.kind = data_02137298->sv[i].fade.kind;
                    func_0210626c(&data_02137298->sv[i].fade, &p->fade, sizeof(Fade));
                    func_020091b8(p, p->vol);
                }
            /* fallthrough */
            case 2:
                func_0200e074(p->chans, 0, 1 << p->alarm, 0);
                p->state = 1;
                if (p->flags & 2) {
                    func_0210626c(&data_02137298->sv[i].fade, &p->fade, sizeof(Fade));
                    p->fade.kind = 7;
                } else {
                    p->cmd = 4;
                }
                break;
            case 4:
            case 5:
                break;
        }
        switch (p->fade.kind) {
            case 6:
                p->fade.state = 1;
                p->fade.kind  = 7;
            /* fallthrough */
            case 7:
                fade = &p->fade;
                fade->v += fade->step;
                p->vol = _ffixu(0.5f + fade->v);
                if (p->vol > 0x7F) {
                    p->vol = 0x7F;
                }
                if (fade->n == 0) {
                    p->vol = fade->to;
                    if (fade->state == 1) {
                        func_020090e0(p->id);
                        p->cmd   = 5;
                        p->state = 4;
                    } else {
                        p->cmd = 4;
                    }
                    p->flags &= ~4;
                    fade->state  = 3;
                    p->fade.kind = 8;
                } else {
                    fade->n--;
                }
                func_020091b8(p, p->vol);
                break;
            case 8:
                break;
        }
        if (p->dirty != 0) {
            if (p->dirty & 1) {
                func_020091b8(p, p->vol);
            }
            if (p->dirty & 2) {
                for (j = 0; j < 2; j++) {
                    func_0200e080(1 << p->map[j], p->val[j]);
                }
            }
            p->dirty = 0;
        }
    }
}
