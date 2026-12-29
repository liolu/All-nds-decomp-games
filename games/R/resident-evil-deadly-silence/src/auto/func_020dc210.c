/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s16 used;
    s16 unk2;
    s32 stat;
    void *dec;
    s8 code;
    s8 bps;
    s8 nch;
    s8 blklen;
    s32 blknsmpl;
    s32 freq;
    s32 nsmpl;
    s16 cof;
    s32 unk20;
    s16 unk24;
    s16 unk26;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u8 unk_68[0x20];
    s32 unk88;
    s32 unk8C;
    u8 unk_90[8];
    s16 kind;
    u8 unk_9a[0x1A];
    void *ahx;
    u8 unk_b8[8];
    s32 unkC0;
    u8 unkC4[16];
    s16 unkD4;
    s16 unkD6[2];
} Adxb;

extern char data_0212fd00[];
extern char data_0212fd20[];
extern void (*data_0214efd4)(void *ahx, s16 *key);
void func_020deb20(char *a, char *b);
s32 func_020ddc1c(u8 *hdr, s32 size, s16 *ofst, s8 *code, s8 *bps, s8 *blklen, s8 *nch, s32 *freq, s32 *nsmpl, s32 *blknsmpl);
s32 func_020ddb0c(u8 *hdr, s32 size, u8 *ver, u8 *flag);
s32 func_020dbdf0(Adxb *adxb, u32 ver, u32 flag, s32 nsmpl, s16 *k0, s16 *k1, s16 *k2);
void func_020e314c(void *dec, s16 k0, s16 k1, s16 k2);
s32 func_020ddb8c(u8 *hdr, s32 size, s16 *cof);
s32 func_020dd9a0(u8 *hdr, s32 size, s16 *d0, s16 *d1);
void func_020e31a4(void *dec, s32 freq, s16 cof);
void func_020e3180(void *dec, s16 *d0, s16 *d1);
void func_020dd770(u8 *hdr, s32 size, s32 *a, s16 *b, s16 *c, s32 *d, s32 *e, s32 *f, s32 *g);
void func_020dd560(u8 *hdr, s32 size, s32 *len, u8 *id, s16 *vol, s16 *pan);

s32 func_020dc210(Adxb *adxb, u8 *hdr, s32 size) {
    u8 ver;
    u8 flag;
    s16 ofst;
    s16 k0;
    s16 k1;
    s16 k2;
    s16 d0[2];
    s16 d1[2];
    s16 key[4];

    adxb->unk2 = 1;
    if (func_020ddc1c(hdr, size, &ofst, &adxb->code, &adxb->bps, &adxb->blklen, &adxb->nch, &adxb->freq, &adxb->nsmpl,
                      &adxb->blknsmpl) < 0) {
        return 0;
    }
    if (adxb->code > 4) {
        if (adxb->ahx == 0) {
            func_020deb20(data_0212fd00, data_0212fd20);
            return -1;
        }
        adxb->bps      = 8;
        adxb->blklen   = adxb->nch * 0xC0;
        adxb->blknsmpl = 0x60;
        adxb->kind     = 10;
        adxb->cof      = 0;
        adxb->unk24    = 0;
        adxb->unk26    = 0;
        adxb->unk20    = 0;
        adxb->unk28    = 0;
        adxb->unk2C    = 0;
        adxb->unk30    = 0;
        adxb->unk34    = 0;
        adxb->unk88    = 0;
        if (func_020ddb0c(hdr, size, &ver, &flag) < 0) {
            return 0;
        }
        key[0] = 0;
        if (func_020dbdf0(adxb, ver, flag, adxb->nsmpl, &key[1], &key[2], &key[3]) < 0) {
            return -1;
        }
        if (data_0214efd4 != 0) {
            data_0214efd4(adxb->ahx, key);
        }
    } else {
        if (func_020ddb0c(hdr, size, &ver, &flag) < 0) {
            return 0;
        }
        if (func_020dbdf0(adxb, ver, flag, adxb->nsmpl, &k0, &k1, &k2) < 0) {
            return -1;
        }
        func_020e314c(adxb->dec, k0, k1, k2);
        if (func_020ddb8c(hdr, size, &adxb->cof) < 0) {
            return 0;
        }
        if (func_020dd9a0(hdr, size, d0, d1) < 0) {
            return 0;
        }
        func_020e31a4(adxb->dec, adxb->freq, adxb->cof);
        func_020e3180(adxb->dec, d0, d1);
        func_020dd770(hdr, size, &adxb->unk20, &adxb->unk24, &adxb->unk26, &adxb->unk28, &adxb->unk2C, &adxb->unk30,
                      &adxb->unk34);
        func_020dd560(hdr, size, &adxb->unkC0, adxb->unkC4, &adxb->unkD4, adxb->unkD6);
        adxb->kind = 0;
    }
    adxb->unk50 = adxb->nch;
    adxb->unk54 = adxb->blklen;
    adxb->unk58 = adxb->blknsmpl;
    adxb->unk5C = adxb->unk3C;
    adxb->unk60 = adxb->unk40;
    adxb->unk64 = adxb->unk44;
    adxb->unk8C = 0;
    return ofst;
}
