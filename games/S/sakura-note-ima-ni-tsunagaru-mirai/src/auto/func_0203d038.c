/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 pos;
    s32 end;
    s32 busy;
    u16 id;
    u16 padE;
} Slot;

typedef struct {
    u8 unk0[0x335C];
    Slot a[3][16];
    Slot b[3][16];
} Snd;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 size;
    void *data;
} Info;

s32 func_0203cfe8(Snd *, s32, s32);
void *func_0203df1c(Snd *, Info **, s32);
s32 func_0203cf30(Snd *, s32, s32, s32);
s32 func_0203cf90(Snd *, s32, s32);
void func_0203d7ac(Snd *, s32, s32, s32, s32 *, s32 *);
void func_02019f4c(Info *, s32, s32, s32);
void func_0203da90(Snd *, s32, s32, s32, s32);
void func_01ffebac(void *, void *);
void func_0200debc(void *, s32);
extern u8 data_020af480[];

s32 func_0203d038(Snd *snd, s32 chan, s32 id, s32 slot, s32 arg4, u16 count, s32 arg6, s32 *isB) {
    Slot *s;
    s32 unit;
    void *buf;
    Info *info;

    unit = func_0203cfe8(snd, chan, 0);
    buf = func_0203df1c(snd, &info, id);
    if (info->unk4 != 0 && chan != 0) {
        if (slot == -1) {
            slot = func_0203cf30(snd, chan, 1, id);
        }
        if (buf != 0) {
            if (slot == -1) {
                slot = func_0203cf90(snd, chan, 1);
            }
            *isB = 1;
            info->size = 0x200;
            s = &snd->b[chan][slot];
            s->id = id;
            func_0200debc(info->data, info->size);
            if (s->pos < 0 || s->end < 0) {
                func_0203d7ac(snd, chan, 1, info->size, &s->pos, &s->end);
            }
            func_02019f4c(info, s->pos * info->size, chan, arg6);
            func_0203da90(snd, chan, 1, s->pos, s->end);
            s->busy = 0;
            if (buf != 0) {
                func_01ffebac(data_020af480, buf);
            }
        }
    } else {
        if (slot == -1) {
            slot = func_0203cf30(snd, chan, 0, id);
        }
        if (buf == 0) {
            return -1;
        }
        if (slot == -1) {
            slot = func_0203cf90(snd, chan, 0);
            *isB = 0;
            s = &snd->a[chan][slot];
            info->size = count * unit;
            func_0203d7ac(snd, chan, 0, info->size, &s->pos, &s->end);
        } else {
            s = &snd->a[chan][slot];
            info->size = count * unit;
            if (s->busy == 0) {
                if (s->pos < 0 || s->end < 0) {
                    func_0203d7ac(snd, chan, 0, info->size, &s->pos, &s->end);
                }
            } else {
                func_0200debc(info->data, info->size);
                func_02019f4c(info, s->pos * unit, chan, arg6);
                s = 0;
            }
        }
        if (s != 0) {
            s->busy = 0;
            s->id = id;
            func_0200debc(info->data, info->size);
            func_02019f4c(info, s->pos * unit, chan, arg6);
            func_0203da90(snd, chan, 0, s->pos, s->end);
        }
        if (buf != 0) {
            func_01ffebac(data_020af480, buf);
        }
    }
    return slot;
}
