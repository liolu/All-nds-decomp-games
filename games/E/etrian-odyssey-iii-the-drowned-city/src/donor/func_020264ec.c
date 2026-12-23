/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndPlayerMain from blue-dragon-awakened-shadow/src/auto/NNSi_SndPlayerMain.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef int s32;
typedef short s16;
typedef s32 BOOL;
typedef struct {
    void *prevObject;
    void *nextObject;
} UnkFndLink;
typedef struct {
    void *headObject;
    void *tailObject;
    u16 numObjects;
    u16 offset;
} UnkFndList;
typedef struct {
    u8 unk_00[0x10];
} UnkSndFader;
typedef struct {
    u8 unk_00[0x20];
    u8 volume;
} UnkSndPlayerGroup;
typedef struct UnkSndSeqPlayer {
    struct UnkSndHandle *handle;
    UnkSndPlayerGroup *player;
    u8 unk_08[0x14 - 0x08];
    UnkFndLink prioLink;
    UnkSndFader fader;
    u8 status;
    u8 startedFlag;
    u8 unk_2e;
    u8 updateFlag;
    u32 commandTag;
    u16 seqType;
    u16 unk_36;
    u16 seqNo;
    u16 seqArcIndex;
    u8 playerNo;
    u8 unk_3d;
    s16 extVolume;
    u8 initVolume;
    u8 volume;
    u8 unk_42[2];
} UnkSndSeqPlayer;
typedef struct UnkSndHandle {
    UnkSndSeqPlayer *volatile player;
} UnkSndHandle;
extern UnkFndList data_020fc62c;
extern const s16 data_020ddf84[];
extern void *func_02028acc(UnkFndList *list, void *object);
extern u32 func_02007050(void);
extern BOOL func_02006d98(u32 tag);
extern void func_020269a8(UnkSndSeqPlayer *player);
extern void func_020288f0(UnkSndFader *fader);
extern int func_020288bc(UnkSndFader *fader);
extern BOOL func_02028908(UnkSndFader *fader);
extern void func_02006654(u32 playerNo, int volume);
extern void func_02026904(UnkSndSeqPlayer *player);
extern void func_02006614(u32 playerNo);
void func_020264ec(void) {
    u32 status              = func_02007050();
    UnkSndSeqPlayer *player = func_02028acc(&data_020fc62c, 0);
    UnkSndSeqPlayer *next;
    int volume;
    int seqVol, initVol, groupVol;

    while (player != 0) {
        next = func_02028acc(&data_020fc62c, player);

        if (!player->startedFlag) {
            if (func_02006d98(player->commandTag)) {
                player->startedFlag = 1;
            }
        }

        if (player->startedFlag && !(status & (1 << player->playerNo))) {
            func_020269a8(player);
        } else {
            func_020288f0(&player->fader);
            seqVol   = data_020ddf84[player->volume];
            initVol  = data_020ddf84[player->initVolume];
            groupVol = data_020ddf84[player->player->volume];
            volume   = data_020ddf84[func_020288bc(&player->fader) >> 8];
            volume += initVol + seqVol + groupVol;
            if (volume < -0x8000) {
                volume = -0x8000;
            } else if (volume > 0x7fff) {
                volume = 0x7fff;
            }
            if (volume != player->extVolume) {
                func_02006654(player->playerNo, volume);
                player->extVolume = volume;
            }
            if (player->status == 2 && func_02028908(&player->fader)) {
                func_02026904(player);
            }
            if (player->updateFlag) {
                func_02006614(player->playerNo);
                player->updateFlag = 0;
            }
        }
        player = next;
    }
}
