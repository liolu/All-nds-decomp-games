/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Adxt Adxt;

typedef struct Lsc Lsc;

typedef struct LscVtbl {
    void *unk_00[5];
    void (*stop)(Lsc *lsc);
} LscVtbl;

struct Lsc {
    LscVtbl *vt;
};

struct Adxt {
    s8 used;
    s8 stat;
    s8 mode;
    s8 max_channels;
    void *sjd;
    void *stm;
    void *rna;
    Lsc *sjf;
    u8 unk_14[0x24];
    s32 unk38;
    u8 unk_3c[4];
    s16 vol;
    u8 unk_42[6];
    s32 max_samples;
    s32 unk4C;
    s32 offset;
    u8 unk_54[0x20];
    void *amp;
    u8 unk_78[0x14];
    s32 blocks;
    s32 trap;
    u8 unk_94[0x14];
    s8 start;
    u8 unk_a9[7];
    s32 file;
    s32 dir;
    s32 first;
    s32 count;
};

extern s8 data_02130170[];
extern void (*data_0214f798)(Adxt *adxt, s32 rate, s32 channels, s32 bits);

void func_020db668(void *amp, s32 rate);
void func_020de9f4(s32 a, s32 b, s8 *text, s32 size);
void func_020deb20(s8 *message, s8 *text);
s32 func_020df1fc(void *sjd);
s32 func_020df2b8(void *sjd);
s32 func_020df2c8(void *sjd);
s32 func_020df308(void *sjd);
s32 func_020df318(void *sjd);
s32 func_020df328(void *sjd);
s32 func_020df338(void *sjd);
s32 func_020df348(void *sjd);
s32 func_020df358(void *sjd);
s32 func_020df368(void *sjd);
s32 func_020df378(void *sjd);
void func_020df388(void *sjd, s32 a);
void func_020df390(void *sjd, s32 a);
void func_020df398(void *sjd, s32 a);
void func_020df3a0(void *sjd, void (*trap)(Adxt *adxt), Adxt *adxt);
void func_020e00d8(void *sjd, s32 a);
s32 func_020e0100(void *sjd);
void func_020e0b88(void *stm, s32 a);
void func_020e0bc4(void *stm, void (*callback)(Adxt *adxt), Adxt *adxt);
s32 func_020e0de8(void *stm);
void func_020e1398(Adxt *adxt, s32 *a, s32 *b);
void func_020e139c(Adxt *adxt, s32 a, s32 b);
void func_020e167c(Adxt *adxt, s32 vol);
void func_020e1920(Adxt *adxt);
void func_020e19e4(Adxt *adxt, s32 a, s32 b, s32 c, s32 d);
void func_020e2934(Adxt *adxt);
void func_020e2c04(Adxt *adxt);
void func_020e2c5c(Adxt *adxt);
void func_020e2e88(Adxt *adxt);
void func_020e72b4(void *rna, s32 a);
void func_020e72bc(void *rna, s32 bits);
void func_020e72c0(void *rna, s32 a);
void func_020e72e4(void *rna, s32 rate);
void func_020e72f0(void *rna, s32 channels);
void func_020e732c(void *rna, s32 on);

void func_020e2568(Adxt *adxt) {
    s32 a;
    s32 b;
    s8 text[0x24];
    void *sjd;
    s32 rate;
    s32 bits;
    s32 channels;
    s32 count;
    s32 limit;
    s32 blocks;
    s32 loops;
    s32 size;
    s32 position;
    s32 stat;

    sjd = adxt->sjd;
    a   = 0;
    b   = 0;
    if ((adxt->mode == 0 || adxt->mode == 1) && adxt->start == 1) {
        if (func_020e0de8(adxt->stm) == 2) {
            return;
        }
        if (adxt->sjf != NULL) {
            adxt->sjf->vt->stop(adxt->sjf);
        }
        func_020e19e4(adxt, adxt->file, adxt->dir, adxt->first, adxt->count);
        adxt->start = 0;
    }
    stat = func_020e0100(sjd);
    if (stat == 2) {
        count = func_020df358(sjd);
        limit = adxt->max_channels;
        if (count > limit) {
            func_020de9f4(count, limit, text, 0x10);
            func_020deb20(data_02130170, text);
            func_020e1920(adxt);
            return;
        }
        rate  = func_020df368(sjd);
        loops = func_020df318(sjd);
        if (loops > 0) {
            adxt->max_samples = rate / adxt->unk38 * 3;
        } else {
            adxt->max_samples = rate / adxt->unk38 * 3 / 2;
        }
        size              = func_020df338(sjd);
        adxt->max_samples = (adxt->max_samples + size * 2) / (size * 2) * (size * 2);
        func_020e00d8(sjd, adxt->max_samples);
        if (loops > 0) {
            if (adxt->mode == 2) {
                adxt->offset = 0;
            } else {
                position     = func_020df2b8(sjd);
                adxt->offset = 0x800 - position % 0x800;
                adxt->offset = adxt->offset % 0x800;
                blocks       = (position + 0x7FF) / 0x800;
                adxt->blocks = blocks;
                func_020e0b88(adxt->stm, blocks);
                func_020e0bc4(adxt->stm, func_020e2c5c, adxt);
            }
            func_020df2c8(sjd);
            adxt->trap = func_020df308(sjd);
            func_020df398(sjd, adxt->trap);
            func_020df388(sjd, 0);
            func_020df390(sjd, 0);
            func_020df3a0(sjd, func_020e2e88, adxt);
        } else {
            if (adxt->stm != NULL) {
                func_020e0b88(adxt->stm, 0x7FFFFFFF);
            }
            func_020df398(sjd, func_020df328(sjd));
            func_020df388(sjd, 0);
            func_020df390(sjd, 0);
            func_020df3a0(sjd, func_020e2934, adxt);
        }
        rate     = func_020df368(sjd);
        channels = func_020df358(sjd);
        bits     = func_020df328(sjd);
        func_020e72c0(adxt->rna, func_020df348(sjd));
        func_020e72e4(adxt->rna, rate);
        func_020e72f0(adxt->rna, channels);
        func_020e72bc(adxt->rna, bits);
        func_020e167c(adxt, adxt->vol);
        func_020e1398(adxt, &a, &b);
        if (a != 0 || b != 0) {
            func_020e139c(adxt, a, b);
        }
        func_020e2c04(adxt);
        if (adxt->amp != NULL) {
            func_020db668(adxt->amp, rate);
        }
        if (func_020df378(sjd) == 2) {
            func_020e72b4(adxt->rna, func_020df1fc(sjd));
        }
        func_020e732c(adxt->rna, 1);
        if (data_0214f798 != NULL) {
            data_0214f798(adxt, rate, channels, bits);
        }
        adxt->stat = 2;
    } else if (stat == 4) {
        adxt->stat = 6;
    }
}
