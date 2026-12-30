#include "m2c.h"
#include "ov119_state.h"

extern EventRunningObject *sEventRunState;
extern s32 sEventBgScrolls[];
extern s32 sEventBgShakes[];
extern u8 *gSoundWork;

u16 Event_GetLabelOffset(s32, s32);
void Event_RunCommands(s32);
void Event_StreamCredits(void);
void Event_UpdateAllPaletteFades(void);
void VBlankIntrWaitInGame(void);
void Event_UploadMainBgExtPalettes(void);
void Event_StreamScrollingBg(s32, s32, s32);
void Event_UploadSubBgExtPalettes(void);
s32 NNS_SndPlayerCountPlayingSeqBySeqNo(u32);
void Sound_LoadSoundSet(s32, s32);
void Sound_PlayBgm(s32);

void Event_UpdateScriptObjects(void) {
    s32 i;
    s32 j;
    u32 min;
    EventScriptObject *s;

    for (i = 0; i < sEventScript.count; i++) {
        (*(EventRunState *) &sEventRunState).object = sEventScript.objects + i;
        min                                         = 0xf;
        for (j = 0; j < 8; j++) {
            u32 v = (*(EventRunState *) &sEventRunState).object->slot[j].kind;
            if (min >= v) {
                (*(EventRunState *) &sEventRunState).object->cur = j;
                min                                              = v;
            }
        }
        if (min == 0xf) {
            (*(EventRunState *) &sEventRunState).object->slot[0].entryPos = Event_GetLabelOffset(i, 1);
            (*(EventRunState *) &sEventRunState).object->slot[0].kind     = 7;
            (*(EventRunState *) &sEventRunState).object->cur              = 0;
        }
        s      = (*(EventRunState *) &sEventRunState).object;
        s->sav = s->slot[s->cur].entryPos;
        Event_RunCommands(0xff);
        s                        = (*(EventRunState *) &sEventRunState).object;
        s->slot[s->cur].entryPos = s->sav;
    }
    Event_StreamCredits();
    if ((*(EventRunState *) &sEventRunState).flag != 0) {
        Event_UpdateAllPaletteFades();
        VBlankIntrWaitInGame();
        Event_UploadMainBgExtPalettes();
        Event_StreamScrollingBg(0, sEventBgScrolls[5] + sEventBgShakes[5], sEventBgScrolls[6] + sEventBgShakes[6]);
        VBlankIntrWaitInGame();
        Event_UploadSubBgExtPalettes();
        Event_StreamScrollingBg(1, sEventBgScrolls[14] + sEventBgShakes[12], sEventBgScrolls[15] + sEventBgShakes[13]);
        (*(EventRunState *) &sEventRunState).flag = 0;
    }
    if (sEventWork.unk_34_19 == 0) {
        return;
    }
    if (NNS_SndPlayerCountPlayingSeqBySeqNo(*(u32 *) (gSoundWork + 0xa0)) != 0) {
        return;
    }
    Sound_LoadSoundSet(*(s32 *) (gSoundWork + 0xa0), 0);
    Sound_PlayBgm(*(s32 *) (gSoundWork + 0xa0));
}
