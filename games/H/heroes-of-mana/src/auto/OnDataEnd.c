/* compiler: 1.2/sp3 */
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned char u8;

typedef struct {
    s32 len;
    s32 strmNo;
} StrmChunk;
typedef struct {
    s32 strmNo;
    s32 offsetMsec;
    s32 unk_08;
} StrmNext;

typedef struct StrmPlayer StrmPlayer;
struct StrmPlayer {
    u8 unk_00[0xc0];
    u8 state;
    u8 unk_C1[3];
    u16 sampleRate;
    u8 unk_C6[0x110 - 0xc6];
    u32 flags;
    u8 unk_114[0x13c - 0x114];
    s32 (*dataCallback)(s32, StrmChunk *, StrmNext *, s32);
    s32 callbackArg;
    s32 strmNo;
    s32 unk_148;
    u8 unk_14C[0x15c - 0x14c];
    u32 startOffset;
    s32 (*prepare)(StrmPlayer *, s32);
    void (*shutdown)(StrmPlayer *);
};

extern s32 *NNS_SndArcGetStrmInfo(s32);
extern void SetupStreamFunction(StrmPlayer *, s32);

void OnDataEnd(StrmPlayer *player) {
    StrmNext next;
    StrmChunk current;
    s32 *info;
    s32 wasState;
    u16 oldRate;

    current.len     = player->unk_148;
    current.strmNo  = player->strmNo;
    next.strmNo     = player->strmNo;
    next.offsetMsec = 0;
    if (player->dataCallback(0, &current, &next, player->callbackArg) == 0) {
        return;
    }
    info = NNS_SndArcGetStrmInfo(next.strmNo);
    if (info == 0) {
        return;
    }
    wasState = player->state;
    oldRate  = player->sampleRate;
    player->shutdown(player);
    SetupStreamFunction(player, info[0]);
    if (player->prepare(player, info[0]) == 0) {
        return;
    }
    if (oldRate != player->sampleRate) {
        return;
    }
    if (wasState == 0 && player->state != 0) {
        return;
    }
    if (wasState != 0 && player->state == 0) {
        return;
    }
    player->strmNo      = next.strmNo;
    player->startOffset = (u32) (player->sampleRate * next.offsetMsec) / 1000;
    if (player->startOffset != 0 && player->state == 2) {
        player->flags |= 0x10;
    } else {
        player->flags &= ~0x10;
    }
    player->flags &= ~0x20;
}
