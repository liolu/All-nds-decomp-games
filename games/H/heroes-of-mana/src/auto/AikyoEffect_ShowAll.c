/* compiler: 2.0/sp1p5 */
#include "m2c.h"
#include "ov004_state.h"

/* same object seen with a long count: the second loop's count is not CSE'd with the first one */
typedef struct {
    unsigned char unk_000[0x650];
    long count;
    void **scenes;
} EffectSceneList;

extern void BattleScene_SetVisible(void *, int);
extern void BattleScene_ShowUnits(void *);
extern void SceneData_ForceLinkTypes(void);

void AikyoEffect_ShowAll(void) {
    int i;

    for (i = 0; i < gAikyoEffectManager.sceneCount; i++) {
        BattleScene_SetVisible(((void **) gAikyoEffectManager.scenes)[i], 0);
    }
    {
        EffectSceneList *list = (EffectSceneList *) &gAikyoEffectManager;
        for (i = 0; i < list->count; i++) {
            BattleScene_ShowUnits(list->scenes[i]);
        }
    }
    SceneData_ForceLinkTypes();
}
