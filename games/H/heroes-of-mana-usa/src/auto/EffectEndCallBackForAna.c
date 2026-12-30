/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

void BGM_Change(s32 bgm);
void ResetUnitSelect(void);
void FadeInScreen(s32 n);
void PutIconInit(s32 a, s32 b);
void SetDamageAfterEffectWithAttackID(s32 id, s32 a, s32 b, void *buf, s32 c, s32 atk);
void SetDamageAfterEffect(s32 id, s32 a, s32 b, void *buf, s32 c);
void OS_FreeToHeap(u32 arena, s32 heap, void *p);

void EffectEndCallBackForAna(s32 effectKey) {
    EffectRequest **link;
    EffectRequest *request;

    request = gBattle->effectQueue;
    link    = &gBattle->effectQueue;
    while (request != NULL) {
        if (request->effectKey != 0 && request->effectKey == effectKey) {
            if (gBattle->savedBgm != 0) {
                BGM_Change(gBattle->savedBgm);
                gBattle->savedBgm = 0;
            }
            if (request->actionNo >= 0xbc && request->actionNo <= 0xc2) {
                gBattle->godBeastCalling = 0;
                ResetUnitSelect();
                FadeInScreen(2);
                gBattle->touchMode = 0;
                PutIconInit(gBattle->mapOnBottomScreen != 0, 0);
                gBattle->uiRebuildRequest = 2;
                gBattle->godBeastNo       = 0;
            }
            if (request->actionNo != 0) {
                if (request->hasAttackId) {
                    SetDamageAfterEffectWithAttackID(request->actionNo, request->unitNo, request->targetCount,
                                                     ((void *) request->targets), 1, request->attackId);
                } else {
                    SetDamageAfterEffect(request->actionNo, request->unitNo, request->targetCount, ((void *) request->targets),
                                         1);
                }
            }
            if (((void *) request->targets) != NULL) {
                OS_FreeToHeap(0, -1, ((void *) request->targets));
                request->targets = NULL;
            }
            *link = request->next;
            if (request != NULL) {
                OS_FreeToHeap(0, -1, request);
            }
            return;
        }
        link    = &request->next;
        request = request->next;
    }
}
