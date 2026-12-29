/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 *data;
    s32 len;
} Chunk;

typedef struct Sj Sj;

typedef struct {
    void *unk0[6];
    void (*getChunk)(Sj *sj, s32 id, s32 n, Chunk *ck);
    void (*ungetChunk)(Sj *sj, s32 id, Chunk *ck);
    void (*putChunk)(Sj *sj, s32 id, Chunk *ck);
    s32 (*getNumData)(Sj *sj, s32 id);
} SjVtbl;

struct Sj {
    SjVtbl *vt;
};

typedef struct {
    s8 used;
    s8 stat;
    s8 nch;
    s8 unk3;
    void *dec;
    Sj *sji;
    Sj *sjo[2];
    Chunk cki;
    Chunk cko[2];
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    void (*trapFunc)(void *obj);
    void *trapObj;
    void (*func)(void *obj, s32 ch, s8 *data, s32 len);
    void *funcObj;
    s8 unk58[0x40];
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
} Obj;

typedef struct {
    u8 unk_00[0x9A];
    s16 unk9A;
} Dec;

s32 func_020dc04c(Dec *dec);
void func_020e43d8(Chunk *ck, s32 n, Chunk *ck1, Chunk *ck2);
s32 func_020dc738(void);
void func_020deb20(char *a, char *b);
s32 func_020dc068(Dec *dec, s8 *data, s32 len);
void func_020dc16c(Dec *dec);
void func_02110374(void *dst, const void *src, u32 n);

void func_020dfddc(Obj *obj) {
    Chunk ck;
    Chunk ck2;
    Dec *dec = obj->dec;
    Sj *sji  = obj->sji;
    s32 i;
    s32 hlen;
    s32 type;

    sji->vt->getChunk(sji, 1, 0xC800, &ck);
    for (i = 0; i < ck.len; i++) {
        if (ck.data[i] != 0) {
            break;
        }
    }
    if (i % 2 == 1) {
        sji->vt->ungetChunk(sji, 1, &ck);
        if (func_020dc738() == 0) {
            func_020deb20(data_0212fe84, data_0212fea4);
        }
        obj->stat = 4;
        return;
    }
    func_020e43d8(&ck, i, &ck2, &ck);
    sji->vt->putChunk(sji, 0, &ck2);
    if (ck.len < 0x10) {
        sji->vt->ungetChunk(sji, 1, &ck);
        return;
    }
    hlen = func_020dc068(dec, ck.data, ck.len);
    if (hlen == 0 || hlen > ck.len) {
        sji->vt->ungetChunk(sji, 1, &ck);
        return;
    }
    if (hlen < 0) {
        if (dec->unk9A != 0) {
            func_020dc16c(dec);
            hlen = 0;
        } else {
            sji->vt->ungetChunk(sji, 1, &ck);
            if (func_020dc738() == 0) {
                func_020deb20(data_0212fec4, data_0212fee4);
            }
            obj->stat = 4;
            return;
        }
    }
    obj->unk98 = hlen;
    if (func_020dc04c(dec) == 4) {
        obj->unk3 = 1;
    }
    if (func_020dc04c(dec) == 2) {
        func_02110374(obj->unk58, ck.data, ck.len < 0x40 ? ck.len : 0x40);
    }
    type = func_020dc04c(dec);
    if (type == 10 || type == 11 || type == 12 || type == 20 || type == 15) {
        sji->vt->ungetChunk(sji, 1, &ck);
    } else {
        func_020e43d8(&ck, hlen, &ck, &ck2);
        sji->vt->putChunk(sji, 0, &ck);
        sji->vt->ungetChunk(sji, 1, &ck2);
    }
    obj->stat = 2;
}
