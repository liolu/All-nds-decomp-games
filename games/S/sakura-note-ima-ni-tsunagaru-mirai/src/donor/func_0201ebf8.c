/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* NNSi_SndPlayerMain from blue-dragon-awakened-shadow/src/auto/NNSi_SndPlayerMain.c (same code in another game of this workspace), reused by tools/donor_match.py */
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
extern UnkFndList data_020ad4f8;
extern const s16 data_02091288[];
extern void *func_02017904(UnkFndList *list, void *object);
extern u32 func_020105e4(void);
extern BOOL func_02010308(u32 tag);
extern void func_0201f0a4(UnkSndSeqPlayer *player);
extern void func_0202383c(UnkSndFader *fader);
extern int func_02023808(UnkSndFader *fader);
extern BOOL func_02023854(UnkSndFader *fader);
extern void func_0200f9e0(u32 playerNo, int volume);
extern void func_0201f004(UnkSndSeqPlayer *player);
extern void func_0200f988(u32 playerNo);
void func_0201ebf8(void) {
    u32 status              = func_020105e4();
    UnkSndSeqPlayer *player = func_02017904(&data_020ad4f8, 0);
    UnkSndSeqPlayer *next;
    int volume;
    int seqVol, initVol, groupVol;

    while (player != 0) {
        next = func_02017904(&data_020ad4f8, player);

        if (!player->startedFlag) {
            if (func_02010308(player->commandTag)) {
                player->startedFlag = 1;
            }
        }

        if (player->startedFlag && !(status & (1 << player->playerNo))) {
            func_0201f0a4(player);
        } else {
            func_0202383c(&player->fader);
            seqVol   = data_02091288[player->volume];
            initVol  = data_02091288[player->initVolume];
            groupVol = data_02091288[player->player->volume];
            volume   = data_02091288[func_02023808(&player->fader) >> 8];
            volume += initVol + seqVol + groupVol;
            if (volume < -0x8000) {
                volume = -0x8000;
            } else if (volume > 0x7fff) {
                volume = 0x7fff;
            }
            if (volume != player->extVolume) {
                func_0200f9e0(player->playerNo, volume);
                player->extVolume = volume;
            }
            if (player->status == 2 && func_02023854(&player->fader)) {
                func_0201f004(player);
            }
            if (player->updateFlag) {
                func_0200f988(player->playerNo);
                player->updateFlag = 0;
            }
        }
        player = next;
    }
}
