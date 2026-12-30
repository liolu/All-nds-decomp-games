typedef struct {
    unsigned int a : 7;
    unsigned int seVolume : 7;
    unsigned int unk_14 : 1;
    unsigned int seEnabled : 1;
    unsigned int unk_16 : 2;
    unsigned int muted : 1;
    unsigned int unk_19 : 13;
} SoundFlags;
typedef struct {
    int unk_00;
    unsigned char unk_04[0xa4];
    int currentSeNo;
    SoundFlags flags;
} SoundWork;
extern SoundWork *gSoundWork;
extern int NNS_SndArcPlayerStartSeqArc(void *, int, int);
extern void Sound_SetSeVolume(int, int);
void Sound_PlaySe(int seNo) {
    SoundWork *work = gSoundWork;
    if (work->flags.muted != 0) {
        return;
    }
    if (work == 0) {
        return;
    }
    if (work->flags.seEnabled == 0 || work->currentSeNo == seNo) {
        return;
    }
    NNS_SndArcPlayerStartSeqArc((unsigned char *) work + 4, 0, seNo);
    Sound_SetSeVolume(gSoundWork->flags.seVolume, 1);
    gSoundWork->currentSeNo = seNo;
}
