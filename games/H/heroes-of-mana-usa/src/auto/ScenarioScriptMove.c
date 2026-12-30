/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
extern s32 data_02036738;

void OS_WakeupThreadDirect(void *);
void DummyCallScript(void);
s32 CallOtherPersonProgramOnStandAlone(s32, s32, s32);
void CarisumaUnitParamUpDownByEquip(void);
void ReleaseSenarioScript(void);
void ReadUnitLogic(s32);
void ReleaseWorkBeforeChangeMap(void);
void SetTEST_Model(void);
void SetETC_TexAndPal(s32);
void SetUpSenarioScript(s32);

s32 ScenarioScriptMove(void) {
    BattleState *g = gBattle;

    if (g->godBeastCalling != 0) {
        return 1;
    }
    if (g->scriptAwake != 0) {
        return 1;
    }
    if (g->scenarioNo == -1) {
        return 1;
    }
    g->scriptAwake = 1;
    OS_WakeupThreadDirect((u8 *) gBattle + 0x698);
    while (gBattle->scriptAwake != 0) {
        DummyCallScript();
    }
    gBattle->scriptAwake = 0;
    gBattle->scriptFrames += gDisplay->frameStep;
    switch (gBattle->scriptRequest) {
        case 9:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(5, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            break;
        case 1:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(3, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            break;
        case 2:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(0, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            break;
        case 7:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(0xB, 0, 1) == 0) {
                return 0;
            }
            break;
        case 10:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(0xC, 0, 1) == 0) {
                return 0;
            }
            break;
        case 8:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(4, 0, 1) == 0) {
                return 0;
            }
            break;
        case 3:
            gBattle->scriptRequest = 0;
            data_02036738          = gBattle->mode_D0_13;
            if (CallOtherPersonProgramOnStandAlone(2, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            CarisumaUnitParamUpDownByEquip();
            data_02036738 = 5;
            break;
        case 4:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(9, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            break;
        case 13:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(0x17, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            break;
        case 14:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(0x18, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            break;
        case 5:
            ReleaseSenarioScript();
            gBattle->scriptEnded   = 0;
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(1, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            break;
        case 6:
            ReleaseSenarioScript();
            gBattle->scriptEnded   = 0;
            gBattle->scriptRequest = 0;
            return 0;
        case 12:
            gBattle->scriptRequest = 0;
            if (CallOtherPersonProgramOnStandAlone(0x13, gBattle->fadedInScreens, 1) == 0) {
                return 0;
            }
            if (gBattle->isMultiplayer != 0) {
                gBattle->eventRunning = 1;
            }
            break;
        default:
            gBattle->scriptRequest = 0;
            break;
    }
    if (gBattle->scriptEnded != 0) {
        ReleaseSenarioScript();
        gBattle->scriptEnded = 0;
    }
    if (gBattle->nextScenarioNo != -1) {
        if (gBattle->nextScenarioNo >= 0x32) {
            gBattle->isFreeBattle = 1;
        } else {
            gBattle->isFreeBattle = 0;
        }
        ReadUnitLogic(gBattle->isFreeBattle);
        ReleaseWorkBeforeChangeMap();
        SetTEST_Model();
        SetETC_TexAndPal(1);
        SetUpSenarioScript(gBattle->nextScenarioNo);
        gBattle->nextScenarioNo = -1;
    }
    return 1;
}
