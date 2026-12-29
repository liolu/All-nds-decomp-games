/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u16 data_02137310[];

typedef struct {
    u16 v[11];
} Bank;
typedef struct {
    u16 a;
    u16 b;
    u16 c;
    u16 d;
} Voice;
typedef struct {
    u16 bank;
    u16 voice;
    u16 unk_04[2];
} Ids;
typedef struct {
    u8 unk_00[9];
    u8 kind;
    u8 sub;
    u8 unk_0b[0x189];
    s16 voice;
} Ent;
typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Input;
void func_020b6ca8(s32, s32, Ids *);
extern Bank data_0211c174[];
extern const Voice data_0212c900[];
extern u8 data_0213ad48[];
extern u16 data_0213ad98;
extern Input data_0213bdcc;

static inline s32 VoiceIndex(s32 id) {
    switch (id) {
        default:
        case 0x4A:
            return 0;
        case 0x4B:
            return 1;
        case 0x4C:
            return 2;
        case 0x4D:
            return 3;
        case 0x4E:
            return 4;
        case 0x4F:
            return 5;
        case 0x50:
            return 6;
        case 0x51:
            return 7;
        case 0x52:
            return 8;
        case 0x53:
            return 9;
        case 0x54:
            return 10;
        case 0x55:
            return 11;
    }
}

void func_02018bd4(Ent *ent) {
    Ids ids;
    s32 index;
    Bank *bank;
    const Voice *voice;
    u16 *out;
    s32 alt;

    func_020b6ca8(ent->kind, ent->sub, &ids);
    alt  = (u8) (ids.bank == 0x49 ? 1 : 0);
    bank = data_0211c174;
    bank += alt;
    index = VoiceIndex(ids.voice);
    voice = &data_0212c900[index];
    if ((data_0213bdcc.flags & 0x20000) || data_0213ad48[4] != 0) {
        ent->voice = index;
    }
    out     = data_02137310;
    out[0]  = bank->v[0];
    out[1]  = bank->v[1];
    out[2]  = bank->v[2];
    out[3]  = bank->v[3];
    out[6]  = bank->v[4];
    out[7]  = bank->v[5];
    out[8]  = bank->v[6];
    out[10] = bank->v[9];
    out[4]  = voice->a;
    out[5]  = voice->b;
    out[9]  = voice->c;
    if (alt == 1) {
        if (ent->kind == 1) {
            out[1] = 0xD;
        } else {
            out[1] = 0x13;
        }
    }
    switch (data_0213ad98) {
        case 0x1405:
            out[1] = 0x29;
            break;
        case 0x203:
            out[1] = 0xCE;
            break;
    }
}
