/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Line {
    s32 scene;
    u8 speaker;
    u8 cond;
    u8 unk_06;
    u8 first;
    u8 ids[2];
    u8 unk_0A[2];
};

struct Talk {
    u8 unk_00[4];
    void *book;
    void *voices[6];
    u8 unk_20[0x54];
    u8 unk_74;
    u8 count;
    u16 items[8];
    u8 count2;
    u16 items2[8];

    int check(const Line *line);
};

typedef int (Talk::*Check)(const Line *line);

extern "C" {
extern const Line data_ov002_020f21b4[];
extern const Check data_ov002_020f403c[];
u16 func_ov002_020ec640(void *book, s32 speaker, s32 id, s32 a);
s32 func_ov002_020ec788(void *book, s32 speaker, s32 scene);
s32 func_ov002_020ec74c(void *book, s32 speaker, s32 scene, s32 index);
s32 func_ov002_020ddc08(s32 count);
s32 func_ov002_020dba74(s32 speaker);
s32 func_02067a24(s32 channel);
void func_02067968(s32 channel, s32 id, void *voice);
void func_02067a68(s32 channel, s32 id);

static inline void Talk_Add(Talk *self, u8 *count, u16 *items, s32 id) {
    if (self->count2 < 8 && id != 0) {
        items[*count] = id;
        (*count)++;
    }
}

/* Chooses a line for the speaker and plays its voice. */
s32 func_ov002_020ea2e4(Talk *self, s32 speaker, s32 scene, s32 channel) {
    u8 result;
    u16 *items;
    s32 n;
    s32 id;
    s32 id2;
    u8 i;
    const Line *line;
    u8 *cnt;
    u16 j;
    u16 *dst;
    u16 voice;
    u8 m;
    s32 isFirst;
    u8 k;
    u8 first;

    self->unk_74 = 0;
    self->count  = 0;
    result       = 1;
    self->count2 = 0;
    for (k = 0; k < 8; k++) {
        self->items[k]  = 0;
        self->items2[k] = self->items[k];
    }
    n = func_ov002_020ec788(self->book, speaker, scene);
    i = 0;
    if (n > 0) {
        items = self->items2;
        for (; i < n; i++) {
            id = func_ov002_020ec74c(self->book, speaker, scene, i);
            if (self->count2 < 8 && id != 0) {
                items[self->count2] = id;
                self->count2++;
            }
        }
    }
    for (m = 0; m < 0x16; m++) {
        line      = &data_ov002_020f21b4[m];
        int found = 0;
        {
            int same = 0;
            if (speaker != line->speaker) {
                goto no;
            }
            if (scene != line->scene) {
                goto no;
            }
            same = 1;
        no:
            if (same) {
                if ((self->*data_ov002_020f403c[line->cond])(line) == 1) {
                    found = 1;
                }
            }
        }
        if (found) {
            first = data_ov002_020f21b4[m].first;
            for (j = 0; j < 2; j++) {
                isFirst = 0;
                if (first == 1) {
                    isFirst = 1;
                }
                id2 = func_ov002_020ec640(self->book, speaker, line->ids[j], 1);
                if (isFirst == 0) {
                    cnt = &self->count2;
                    dst = self->items2;
                } else {
                    cnt = &self->count;
                    dst = self->items;
                }
                Talk_Add(self, cnt, dst, id2);
            }
        }
    }
    if (self->count != 0) {
        voice = self->items[func_ov002_020ddc08(self->count)];
    } else {
        voice = self->items2[func_ov002_020ddc08(self->count2)];
    }
    if (voice != 0) {
        s32 index = func_ov002_020dba74(speaker);
        if (func_02067a24(channel) == 0 && self->voices[index] != 0) {
            func_02067968(channel, voice, self->voices[index]);
        }
    } else if (scene == 8) {
        func_02067a68(channel, 0x2F);
        result = 0;
    }
    return result;
}
}
