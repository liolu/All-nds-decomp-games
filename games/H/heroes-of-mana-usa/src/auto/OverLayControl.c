/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals -profile */
#include "game_state.h"
#include "hwregs.h"
#include "m2c.h"
#include "ov121_state.h"
#include "system_state.h"

s32 AnaGameLoadAndWorkInit();
s32 AnaGameUnLoad();
s32 BGM_Change();
s32 BGM_Fade();
s32 CallGodBeast();
s32 CallMenuRoutine();
s32 ClearDropItemExist();
s32 CorrectData2PlayerVS();
s32 GXx_SetMasterBrightness_();
s32 GetSeireiKazu_ShisetuLevTable();
s32 GetVSGameTimerMax();
u32 InShipRoutine();
s32 InformationCuttingTrs();
s32 InitAnaGlobalWork();
s32 InitKuniDataForVS();
s32 InitTrsCommand();
s32 IntoShipInner();
s32 MIi_CpuClear16();
s32 OS_FreeToHeap();
s32 PlayMovieRoutine();
s32 ReadUnitLogic();
s32 ReflectSystemConfig();
s32 ReleaseAllColorRoll();
s32 ReleaseSenarioScript();
s32 ReleaseWorkBeforeChangeMap();
s32 RestoreLoadGameDataOnlyKuni0Item();
s32 RestoreStock_VSMotoData();
s32 RestoreUpDownParaUD_ST();
s32 Sample_SeparateOfAfterBattle();
s32 Sample_SetUp2PlayerVS();
u32 Sample_VsInvitation();
s32 Sample_WaitingConsentVS();
s32 SetAnaIntr();
s32 SetBssDescNo();
s32 SetEntryflagBeacon();
s32 SetGameTimeMax();
s32 SetGetObjTrsDataOne();
s32 SetShisetuLevelBySeireiKazu();
s32 SetStock_VSMotoData();
s32 SetUpCarisumaSally();
s32 SetUpSenarioScript();
s32 StartForFreeBattle();
s32 StockNowGameData();
s32 StoreNowGameDataWithoutResult();
s32 SubWindowMessageSet();
s32 TrsModeSet();
s32 choiceUnitDataForVS();
s32 Sys_LoadOverlayByIndex();
u32 Sys_UnloadOverlayByIndex();
s32 File_LoadUnitParamTables();
s32 Save_ResetSystemData();
s32 Save_ClearRecordSlots();
s32 Items_UnequipLeaderItems();
s32 Sound_SetStereoDefault();
s32 Sound_SetBgmVolume();
s32 Sound_SetSeVolume();
s32 OS_CheckHeap();
s32 Sys_CheckHeapStub();
s32 OS_Terminate();
s32 Movie_DecodeVideoFrame();
s32 Sally_RunScreen();
s32 Sally_RunScreenLinked();
u32 Title_Run();
s32 SaveSelect_CheckCardAtBoot();
s32 Event_Run();
s16 FreeBattle_Run();
s32 Wireless_Shutdown();
s32 Wireless_ClearPeerList();
s32 Wireless_RunLobbyLoop();
s32 Wireless_UpdateLobbyInput();
s32 Wireless_OpenScreen();
s32 Wireless_CloseScreen();
s32 Wifi_Run();
s32 Wifi_ReturnTrue();
s32 Wifi_RunUtilitySettings();
s32 release_AnaGlobalWork();
s32 scscstParameterInit();
s32 setFirstGameCondition();
s32 setObjParaAllFirst();
extern s32 LocGetUpdateParent;
extern s32 gMainHeap;
extern s32 data_02036738;
extern M2C_UNK data_ov000_02050488;
extern u8 gMapBgmTable[];
extern volatile u8 gVsSettings;
extern TrsRequestWork gTrsRequests;
extern WirelessPeerList sWirelessPeerList;

typedef struct {
    u32 unk_0_0 : 2;
    u32 unk_0_2 : 1;
    u32 unk_0_3 : 1;
    u32 unk_0_4 : 1;
    u32 exitRequested : 1;
    u32 exitInsteadOfTitle : 1;
    u32 unk_0_7 : 25;
} OverlayFlags;
void OverLayControl(s32 mode, OverlayFlags *flags) {
    s32 isEndEvent;
    s32 *returnedFromShip;
    u8 buf[12];
    s32 isAlternate;
    s16 freeScenarioNo;
    s32 consentResult;
    s32 setupResult;
    s32 lobbyInput;
    s32 lobbyInput2;
    s32 lobbyResult;
    s32 savedTimeStop;
    s32 statusWord;
    s32 movieResult;
    s32 eventResult;
    s32 sallyResult;
    s32 afterBattleOk;
    s32 wifiArg;
    s32 childFlag;
    s32 childFlag2;
    s32 inLobby;
    s32 done;
    s32 firstPass;
    s32 waiting;
    s32 waiting2;
    s32 inWifi;
    u32 savedStep;
    u32 spiritNo;
    u32 afterBattleChoice;
    u32 inviteResult;
    u32 nationNo;
    u32 shipResult;
    u32 titleChoice;
    u32 battleResult;
    u32 wifiResult;
    u32 unloadResult;
    u32 screen;
    SaveWork *saveWork;
    UnitStatus *status;
    s32 i;

    screen           = mode;
    isEndEvent       = 0;
    returnedFromShip = NULL;
    do {
        done = 1;
        switch (screen) {                           /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 3:                                     /* switch 1 */
                if (IntoShipInner() == 1) {
                    done   = 0;
                    screen = 0x19;
                }
                break;
            case 25:                                    /* switch 1 */
                if (CallGodBeast() == 1) {
                    done   = 0;
                    screen = 6;
                }
                break;
            case 0:                                     /* switch 1 */
                CallMenuRoutine();
                break;
            case 10:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0xC);
                InShipRoutine();
                Sys_UnloadOverlayByIndex(0xC);
                done   = 0;
                screen = 4;
                break;
            case 7:                                     /* switch 1 */
                Sys_LoadOverlayByIndex(0xA);
                MIi_CpuClear16(0, buf, 0xC);
                gBattle->gameTimeStopped = 1;
                shipResult               = InShipRoutine(1U, buf);
                gBattle->gameTimeStopped = 0;
                Sys_UnloadOverlayByIndex(0xA);
                if (shipResult == 1) {
                    Sys_LoadOverlayByIndex(9);
                    InShipRoutine(0U);
                    Sys_UnloadOverlayByIndex(9);
                }
                ReflectSystemConfig();
                done   = 0;
                screen = 4;
                break;
            case 1:                                     /* switch 1 */
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                ReleaseSenarioScript();
                Sys_LoadOverlayByIndex(9);
                movieResult = Movie_DecodeVideoFrame(0);
                Sys_UnloadOverlayByIndex(9);
                switch (movieResult) {                    /* switch 2; irregular */
                    case 0:                                 /* switch 2 */
                        break;
                    case 1:                                 /* switch 2 */
                        gBattle->isAlternateDifficulty = 0;
                        gBattle->titleNameNo           = 0;
                        gBattle->step                  = 0;
                        gBattle->isFreeBattle          = 0;
                        ReadUnitLogic(0);
                        Items_UnequipLeaderItems();
                        SetUpSenarioScript(1);
                        Save_ClearRecordSlots();
                        break;
                    case 2:                                 /* switch 2 */
                        gBattle->isAlternateDifficulty = 1;
                        gBattle->titleNameNo           = 0;
                        gBattle->step                  = 0;
                        gBattle->isFreeBattle          = 0;
                        ReadUnitLogic(0);
                        Items_UnequipLeaderItems();
                        SetUpSenarioScript(1);
                        Save_ClearRecordSlots();
                        break;
                }
                if (gBattle->isAlternateDifficulty == 1) {
                    isAlternate = 1;
                } else {
                    isAlternate = 0;
                }
                File_LoadUnitParamTables(isAlternate);
                ReflectSystemConfig();
                if (gBattle->unk_14_20 == 0) {
                    if (flags->exitInsteadOfTitle == 0) {
                        done   = 0;
                        screen = 0x1A;
                    } else {
                        flags->exitRequested = 1;
                        done                 = 1;
                    }
                }
                break;
            case 21:                                    /* switch 1 */
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                gBattle->myNation = 0;
                ReleaseSenarioScript();
                savedTimeStop            = gBattle->gameTimeStopped;
                gBattle->gameTimeStopped = 1;
                Sys_LoadOverlayByIndex(9);
                Movie_DecodeVideoFrame(1);
                gSoundWork->bgm = 0x26;
                Sys_UnloadOverlayByIndex(9);
                gBattle->gameTimeStopped = savedTimeStop;
                ReflectSystemConfig();
                if (gBattle->unk_14_20 == 0) {
                    if (flags->exitInsteadOfTitle != 0) {
                        flags->exitRequested = 1;
                    } else {
                        done   = 0;
                        screen = 0x1A;
                    }
                } else if (gGameData->save->freeBattleBits[0] != 0) {
                    File_LoadUnitParamTables(0);
                    done   = 0;
                    screen = 0x16;
                    StockNowGameData();
                } else {
                    if (flags->exitInsteadOfTitle != 0) {
                        flags->exitRequested = 1;
                    } else {
                        done   = 0;
                        screen = 0x1A;
                    }
                }
                break;
            case 22:                                    /* switch 1 */
                if ((((u8 *) gSoundWork) != NULL) && (gSoundWork->bgm != 0x26)) {
                    BGM_Fade(1);
                    BGM_Change(0x26);
                    BGM_Fade(0);
                }
                Sys_LoadOverlayByIndex(0xF);
                freeScenarioNo = FreeBattle_Run();
                Sys_UnloadOverlayByIndex(0xF);
                if (freeScenarioNo == -1) {
                    done   = 0;
                    screen = 0x15;
                } else {
                    scscstParameterInit();
                    gBattle->scenarioNo           = freeScenarioNo;
                    gBattle->freeBattleScenarioNo = (u8) gBattle->scenarioNo;
                    StartForFreeBattle();
                    gBattle->eventRunning   = 1;
                    gBattle->unk_14_20      = 0;
                    flags->unk_0_4          = 0;
                    flags->unk_0_3          = 0;
                    gBattle->fadedInScreens = 0;
                }
                break;
            case 24:                                    /* switch 1 */
                isEndEvent = 1;
            /* fallthrough */
            case 23:                                    /* switch 1 */
                savedStep = gBattle->step;
                ReleaseSenarioScript();
                gBattle->saveKind = 1;
                if (gBattle->storedGameData != 0) {
                    RestoreLoadGameDataOnlyKuni0Item();
                }
                Sys_LoadOverlayByIndex(0xF);
                gBattle->gameTimeStopped = 1;
                eventResult              = Event_Run(gGameData->result, isEndEvent);
                gBattle->gameTimeStopped = 0;
                Sys_UnloadOverlayByIndex(0xF);
                gBattle->saveKind = 0;
                switch (eventResult) {                    /* switch 3; irregular */
                    case 0:                                 /* switch 3 */
                        StoreNowGameDataWithoutResult();
                        StockNowGameData();
                        ReflectSystemConfig();
                        scscstParameterInit();
                        gBattle->step       = savedStep;
                        gBattle->scenarioNo = (s16) gBattle->freeBattleScenarioNo;
                        StartForFreeBattle();
                        gBattle->eventRunning = 1;
                        gBattle->unk_14_20    = 0;
                        File_LoadUnitParamTables(0);
                        SetUpSenarioScript(gBattle->scenarioNo);
                        flags->unk_0_4 = 0;
                        break;
                    case 1:                                 /* switch 3 */
                        done   = 0;
                        screen = 0x16;
                        StoreNowGameDataWithoutResult();
                        StockNowGameData();
                        BGM_Fade(1);
                        BGM_Change(0x26);
                        ReflectSystemConfig();
                        File_LoadUnitParamTables(0);
                        break;
                    case 2:
                    default:                                /* switch 3 */
                        flags->exitRequested = 1;
                        break;
                }
                break;
            case 15:                                    /* switch 1 */
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                Sys_CheckHeapStub(0, gMainHeap);
                if (OS_CheckHeap(0, gMainHeap) == -1) {
                    OS_Terminate();
                }
                Sound_SetStereoDefault();
                BGM_Fade(1);
                BGM_Change(0x28);
                BGM_Fade(0);
                GetSeireiKazu_ShisetuLevTable();
                gBattle->myNation = 0;
                ReleaseSenarioScript();
                Sys_LoadOverlayByIndex(9);
                Movie_DecodeVideoFrame(1);
                Sys_UnloadOverlayByIndex(9);
                gSoundWork->bgm = 0x28;
                ReflectSystemConfig();
                if (gBattle->unk_14_20 == 0) {
                    if (flags->exitInsteadOfTitle != 0) {
                        flags->exitRequested = 1;
                    } else {
                        done   = 0;
                        screen = 0x1A;
                    }
                } else {
                    File_LoadUnitParamTables(0);
                    StockNowGameData();
                    InitKuniDataForVS();
                    choiceUnitDataForVS();
                    SetStock_VSMotoData();
                    done   = 0;
                    screen = 0x11;
                }
                break;
            case 17:                                    /* switch 1 */
                gBattle->myNation = 0;
                Sys_LoadOverlayByIndex(0x10);
                Event_Run();
                inLobby   = 1;
                firstPass = 1;
                do {
                    Wireless_ClearPeerList();
                    TrsModeSet(6, &data_ov000_02050488);
                    TrsModeSet(5, &LocGetUpdateParent);
                    if (firstPass == 1) {
                        Wireless_OpenScreen(1, 0x40000000);
                        firstPass = 0;
                    }
                    lobbyResult = Wireless_RunLobbyLoop();
                    switch (lobbyResult) {                /* switch 4; irregular */
                        case 3:                             /* switch 4 */
                            TrsModeSet(7, NULL);
                            inLobby = 0;
                            done    = 0;
                            screen  = 0xF;
                            break;
                        case 1:                             /* switch 4 */
                            TrsModeSet(7, NULL);
                            gBattle->isChild = 0;
                            TrsModeSet(2, NULL);
                            inviteResult = Sample_VsInvitation();
                            switch (inviteResult) {            /* switch 5 */
                                case 6:                         /* switch 5 */
                                    Wireless_CloseScreen(1);
                                    inLobby          = 0;
                                    done             = 0;
                                    screen           = 0x14;
                                    gBattle->vsPhase = 3;
                                    break;
                                case 7:                         /* switch 5 */
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x68, 0, 1) == 0xE) {
                                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                                    } else {
                                        SetEntryflagBeacon(1);
                                        TrsModeSet(7, NULL);
                                    }
                                    inLobby = 0;
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    break;
                                case 4:                         /* switch 5 */
                                    SetEntryflagBeacon(1);
                                    TrsModeSet(7, NULL);
                                    break;
                                case 13:                        /* switch 5 */
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x69, 0, 1) == 0xE) {
                                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                                    } else {
                                        SetEntryflagBeacon(1);
                                        TrsModeSet(7, NULL);
                                    }
                                    inLobby = 0;
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    break;
                                case 14:                        /* switch 5 */
                                    TrsModeSet(7, NULL);
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    inLobby = 0;
                                    break;
                                default:                        /* switch 5 */
                                case 0:                         /* switch 5 */
                                case 1:                         /* switch 5 */
                                case 2:                         /* switch 5 */
                                case 3:                         /* switch 5 */
                                case 5:                         /* switch 5 */
                                case 8:                         /* switch 5 */
                                case 9:                         /* switch 5 */
                                case 10:                        /* switch 5 */
                                case 11:                        /* switch 5 */
                                case 12:                        /* switch 5 */
                                    SetEntryflagBeacon(1);
                                    TrsModeSet(7, NULL);
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    inLobby = 0;
                                    break;
                            }
                            break;
                        case 2:                             /* switch 4 */
                            gBattle->isChild = 1;
                            TrsModeSet(8, NULL);
                            SetBssDescNo(sWirelessPeerList.selectedBssDesc);
                            consentResult = Sample_WaitingConsentVS();
                            switch (consentResult) {           /* switch 6; irregular */
                                case 5:                         /* switch 6 */
                                    Wireless_CloseScreen(1);
                                    inLobby = 0;
                                    done    = 0;
                                    screen  = 0x14;
                                    break;
                                case 4:                         /* switch 6 */
                                    InformationCuttingTrs();
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x68, 0, 1) == 0xE) {
                                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                                    }
                                    inLobby = 0;
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    break;
                                case 13:                        /* switch 6 */
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x69, 0, 1) == 0xE) {
                                        ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                                    } else {
                                        TrsModeSet(7, NULL);
                                    }
                                    inLobby = 0;
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    break;
                                case 14:                        /* switch 6 */
                                    TrsModeSet(7, NULL);
                                    inLobby = 0;
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    break;
                                default:                        /* switch 6 */
                                    TrsModeSet(7, NULL);
                                    if (flags->exitInsteadOfTitle != 0) {
                                        flags->exitRequested = 1;
                                    } else {
                                        screen = 0x1A;
                                        done   = 0;
                                    }
                                    inLobby = 0;
                                    break;
                            }
                            break;
                        case 14:                            /* switch 4 */
                            TrsModeSet(7, NULL);
                            ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                            if (flags->exitInsteadOfTitle != 0) {
                                flags->exitRequested = 1;
                            } else {
                                screen = 0x1A;
                                done   = 0;
                            }
                            inLobby = 0;
                            break;
                    }
                } while (inLobby != 0);
                if (screen != 0x14) {
                    Wireless_CloseScreen(1);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                }
                break;
            case 20:                                    /* switch 1 */
                gBattle->myNation = 0;
                setupResult       = Sample_SetUp2PlayerVS();
                switch (setupResult) {                   /* switch 7; irregular */
                    case 13:                                /* switch 7 */
                        TrsModeSet(7, NULL);
                        Wireless_OpenScreen(0x200000, 0x40000000);
                        waiting = 1;
                        do {
                            lobbyInput = Wireless_UpdateLobbyInput();
                            if (lobbyInput != 0) {
                                if (lobbyInput == 0xE) {
                                    ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                                    waiting = 0;
                                } else {
                                    Wireless_CloseScreen(0x200000);
                                    waiting = 0;
                                }
                            }
                        } while (waiting != 0);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        if (flags->exitInsteadOfTitle != 0) {
                            flags->exitRequested = 1;
                        } else {
                            screen = 0x1A;
                            done   = 0;
                        }
                        break;
                    case 5:                                 /* switch 7 */
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        gBattle->sel = 0;
                        scscstParameterInit();
                        gBattle->scenarioNo = -1;
                        done                = 0;
                        screen              = 0x10;
                        break;
                    case 4:                                 /* switch 7 */
                        InformationCuttingTrs();
                        Wireless_OpenScreen(0x100000, 0x40000000);
                        waiting2 = 1;
                        do {
                            lobbyInput2 = Wireless_UpdateLobbyInput();
                            if (lobbyInput2 != 0) {
                                if (lobbyInput2 == 0xE) {
                                    ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                                    waiting2 = 0;
                                } else {
                                    Wireless_CloseScreen(0x100000);
                                    waiting2 = 0;
                                }
                            }
                        } while (waiting2 != 0);
                        TrsModeSet(7, NULL);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        if (flags->exitInsteadOfTitle != 0) {
                            flags->exitRequested = 1;
                        } else {
                            screen = 0x1A;
                            done   = 0;
                        }
                        break;
                    case 14:                                /* switch 7 */
                        TrsModeSet(7, NULL);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        if (flags->exitInsteadOfTitle != 0) {
                            flags->exitRequested = 1;
                        } else {
                            screen = 0x1A;
                            done   = 0;
                        }
                        break;
                    default:                                /* switch 7 */
                        TrsModeSet(7, NULL);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        done   = 0;
                        screen = 0x1A;
                        break;
                }
                break;
            case 16:                                    /* switch 1 */
                if (!gBattle->isChild) {
                    childFlag = 0;
                } else {
                    childFlag = 1;
                }
                SetShisetuLevelBySeireiKazu(0, M2C_FIELD((&gVsSettings + (childFlag << 5)), u8 *, 8));
                i      = 0;
                status = gGameData->units;
                do {
                    if (status->used) {
                        nationNo = status->nation;
                        if (nationNo < 4U) {
                            spiritNo = status->spiritNo;
                            if ((spiritNo != 0) && !(gGameData->nations[nationNo].spiritMask & (1 << (spiritNo - 1)))) {
                                status->spiritNo        = 0;
                                status->specialAttackId = 0;
                            }
                        }
                    }
                    i += 1;
                    status++;
                } while (i < 0x58);
                gBattle->sel       = 0;
                gBattle->peerReady = 0;
                scscstParameterInit();
                gBattle->scenarioNo         = -1;
                gBattle->shipSelectDisabled = 0;
                SetUpCarisumaSally();
                data_02036738 = 5;
                Sys_LoadOverlayByIndex(7);
                sallyResult = Sally_RunScreenLinked(0, gBattle->isChild);
                Sys_UnloadOverlayByIndex(7);
                if (sallyResult == 1) {
                    TrsModeSet(7, NULL);
                    ((void (*)(void)) gTrsRequests.callbacks->unk_10)();
                    if (flags->exitInsteadOfTitle != 0) {
                        flags->exitRequested = 1;
                    } else {
                        screen = 0x1A;
                        done   = 0;
                    }
                } else {
                    RestoreUpDownParaUD_ST();
                    done   = 0;
                    screen = 0x12;
                }
                break;
            case 18:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0x10);
                Event_Run();
                if (CorrectData2PlayerVS() == 0) {
                    TrsModeSet(7, NULL);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                    if (flags->exitInsteadOfTitle != 0) {
                        flags->exitRequested = 1;
                    } else {
                        screen = 0x1A;
                        done   = 0;
                    }
                } else {
                    BGM_Change(0);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                    Sound_SetStereoDefault();
                    ClearDropItemExist();
                    gBattle->sel     = 0;
                    gBattle->shaking = 0;
                    gBattle->eventFlags &= ~0x400;
                    gBattle->afterBattleChosen  = 0;
                    gBattle->afterBattleCommand = 0;
                    gBattle->vsPhase            = 0;
                    gSoundWork->bgm             = gMapBgmTable[gVsSettings];
                    gBattle->unk_4_4            = gMapBgmTable[gVsSettings];
                    gBattle->mapNo              = (s16) gVsSettings;
                    gBattle->touchMode          = 0;
                    saveWork                    = (void *) gGameData->save;
                    saveWork->options           = (saveWork->options & ~7) | 2;
                    if (gBattle->isChild == 0) {
                        gBattle->scenarioNo   = 0x64;
                        gBattle->eventRunning = 0;
                        GetVSGameTimerMax();
                        SetGameTimeMax();
                    } else {
                        gBattle->scenarioNo   = 0x65;
                        gBattle->eventRunning = 0;
                        GetVSGameTimerMax();
                        SetGameTimeMax();
                    }
                }
                break;
            case 19:                                    /* switch 1 */
                ReleaseSenarioScript();
                GXx_SetMasterBrightness_((void *) REG_MASTER_BRIGHT_ADDR, -0x10);
                GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, -0x10);
                ReleaseWorkBeforeChangeMap();
                *(s32 *) REG_DISPCNT_ADDR &= ~0x1F00;
                *(s32 *) REG_DB_DISPCNT_ADDR &= ~0x1F00;
                GXx_SetMasterBrightness_((void *) REG_DISPCNT_ADDR + 0x6C, 0);
                GXx_SetMasterBrightness_((void *) REG_DB_MASTER_BRIGHT_ADDR, 0);
                ReleaseAllColorRoll();
                Sys_LoadOverlayByIndex(0x10);
                Event_Run();
                gBattle->saveKind = 2;
                afterBattleOk     = Sample_SeparateOfAfterBattle();
                gBattle->saveKind = 0;
                File_LoadUnitParamTables(0);
                if (afterBattleOk == 0) {
                    TrsModeSet(7, NULL);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                    if (flags->exitInsteadOfTitle != 0) {
                        flags->exitRequested = 1;
                    } else {
                        screen = 0x1A;
                        done   = 0;
                    }
                } else {
                    if (gBattle->fogMapData != 0) {
                        OS_FreeToHeap(0, -1, gBattle->fogMapData);
                        gBattle->fogMapData = 0;
                    }
                    if (gBattle->sightMaskData != 0) {
                        OS_FreeToHeap(0, -1, gBattle->sightMaskData);
                        gBattle->sightMaskData = 0;
                    }
                    if (gBattle->fogMask != 0) {
                        OS_FreeToHeap(0, -1, gBattle->fogMask);
                        gBattle->fogMask = 0;
                    }
                    Sys_CheckHeapStub(0, gMainHeap);
                    afterBattleChoice = gBattle->afterBattleCommand;
                    switch (afterBattleChoice) {               /* switch 8 */
                        case 1:                             /* switch 8 */
                            Sound_SetStereoDefault();
                            BGM_Fade(1);
                            BGM_Change(0x28);
                            BGM_Fade(0);
                            Wireless_Shutdown();
                            Sys_UnloadOverlayByIndex(0x10);
                            gBattle->myNation = 0;
                            RestoreStock_VSMotoData();
                            done               = 0;
                            screen             = 0x10;
                            gBattle->unk_14_20 = 1;
                            if (!gBattle->isChild) {
                                childFlag2 = 0;
                            } else {
                                childFlag2 = 1;
                            }
                            SetShisetuLevelBySeireiKazu(0, M2C_FIELD((&gVsSettings + (childFlag2 << 5)), u8 *, 8));
                            if (gBattle->isChild == 0) {
                                setFirstGameCondition();
                            } else {
                                setObjParaAllFirst();
                                InitTrsCommand();
                                SetGetObjTrsDataOne(3);
                                SetGetObjTrsDataOne(4);
                                setObjParaAllFirst();
                            }
                            break;
                        case 2:                             /* switch 8 */
                            Sound_SetStereoDefault();
                            BGM_Fade(1);
                            BGM_Change(0x28);
                            BGM_Fade(0);
                            RestoreStock_VSMotoData();
                            done               = 0;
                            screen             = 0x14;
                            gBattle->unk_14_20 = 1;
                            gBattle->vsPhase   = 3;
                            if (gBattle->isChild == 0) {
                                setFirstGameCondition();
                            } else {
                                setObjParaAllFirst();
                                InitTrsCommand();
                                SetGetObjTrsDataOne(3);
                                SetGetObjTrsDataOne(4);
                                setObjParaAllFirst();
                            }
                            break;
                        case 3:                             /* switch 8 */
                            Sound_SetStereoDefault();
                            BGM_Fade(1);
                            BGM_Change(0x28);
                            BGM_Fade(0);
                            Wireless_Shutdown();
                            Sys_UnloadOverlayByIndex(0x10);
                            gBattle->unk_14_20 = 1;
                            TrsModeSet(7, NULL);
                            gBattle->isChild = 0;
                            done             = 0;
                            screen           = 0x11;
                            RestoreStock_VSMotoData();
                            break;
                        default:                            /* switch 8 */
                        case 0:                             /* switch 8 */
                        case 4:                             /* switch 8 */
                            Wireless_Shutdown();
                            Sys_UnloadOverlayByIndex(0x10);
                            TrsModeSet(7, NULL);
                            if (flags->exitInsteadOfTitle != 0) {
                                flags->exitRequested = 1;
                            } else {
                                screen = 0x1A;
                                done   = 0;
                            }
                            break;
                    }
                }
                break;
            case 9:                                     /* switch 1 */
                Sys_LoadOverlayByIndex(0xB);
                InShipRoutine(gGameData->result);
                Sys_UnloadOverlayByIndex(0xB);
                break;
            case 26:                                    /* switch 1 */
                AnaGameUnLoad();
            /* fallthrough */
            case 8:                                     /* switch 1 */
                Sys_CheckHeapStub(0, gMainHeap);
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                Sys_LoadOverlayByIndex(9);
                SaveSelect_CheckCardAtBoot();
                Sys_UnloadOverlayByIndex(9);
                Sys_LoadOverlayByIndex(8);
                titleChoice = Title_Run();
                Sys_UnloadOverlayByIndex(8);
                switch (titleChoice) {                    /* switch 9 */
                    default:                                /* switch 9 */
                        break;
                    case 0:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        flags->unk_0_4        = 0;
                        flags->unk_0_3        = 0;
                        gBattle->titleNameNo  = 0;
                        gBattle->step         = 0;
                        gBattle->isFreeBattle = 0;
                        ReadUnitLogic(0);
                        gBattle->isAlternateDifficulty = 0;
                        File_LoadUnitParamTables(0);
                        MIi_CpuClear16(0, (s32 *) gGameData->nations, 0xB40);
                        SetUpSenarioScript(1);
                        gBattle->playTime  = 0;
                        gBattle->winCount  = 0;
                        gBattle->loseCount = 0;
                        gBattle->drawCount = 0;
                        Save_ResetSystemData();
                        break;
                    case 1:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        done           = 0;
                        flags->unk_0_4 = 0;
                        flags->unk_0_3 = 0;
                        screen         = 1;
                        break;
                    case 2:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        done           = 0;
                        flags->unk_0_4 = 0;
                        flags->unk_0_3 = 0;
                        screen         = 0x15;
                        break;
                    case 3:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        done           = 0;
                        flags->unk_0_4 = 0;
                        flags->unk_0_3 = 0;
                        screen         = 0xF;
                        break;
                    case 4:                                 /* switch 9 */
                        inWifi = 1;
                        do {
                            InitAnaGlobalWork();
                            gBattle->gameTimeStopped = 1;
                            gBattle->bits_4 |= 0x80000;
                            Sys_LoadOverlayByIndex(0x11);
                            wifiArg = Wifi_ReturnTrue();
                            Sys_UnloadOverlayByIndex(0x11);
                            Sys_LoadOverlayByIndex(8);
                            wifiResult   = InShipRoutine();
                            unloadResult = Sys_UnloadOverlayByIndex(8);
                            switch (wifiResult) {            /* switch 10; irregular */
                                case 5:                         /* switch 10 */
                                    BGM_Fade(1);
                                    BGM_Change(0x28);
                                    BGM_Fade(0);
                                    Sys_LoadOverlayByIndex(0x11);
                                    Wifi_RunUtilitySettings();
                                    unloadResult = Sys_UnloadOverlayByIndex(0x11);
                                    break;
                                case 6:                         /* switch 10 */
                                    BGM_Fade(1);
                                    BGM_Change(0x28);
                                    BGM_Fade(0);
                                    Sys_LoadOverlayByIndex(9);
                                    Movie_DecodeVideoFrame(1);
                                    Sys_UnloadOverlayByIndex(9);
                                    ReflectSystemConfig();
                                    unloadResult = gBattle->unk_14_20;
                                    if (unloadResult != 0) {
                                        gBattle->saveKind = 3;
                                        Sys_LoadOverlayByIndex(0x11);
                                        Wifi_Run(wifiArg);
                                        unloadResult = Sys_UnloadOverlayByIndex(0x11);
                                    }
                                    break;
                                default:                        /* switch 10 */
                                    inWifi = 0;
                                    break;
                            }
                            release_AnaGlobalWork(unloadResult);
                            SetAnaIntr();
                        } while (inWifi != 0);
                        done   = 0;
                        screen = 8;
                        break;
                }
                break;
            case 2:                                     /* switch 1 */
                Sys_LoadOverlayByIndex(7);
                Sally_RunScreen(0);
                Sys_UnloadOverlayByIndex(7);
                break;
            case 13:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(7);
                InShipRoutine(0U);
                Sys_UnloadOverlayByIndex(7);
                done   = 0;
                screen = 4;
                break;
            case 4:                                     /* switch 1 */
                if (OS_CheckHeap(0, gMainHeap) == -1) {
                    OS_Terminate();
                }
                Sys_LoadOverlayByIndex(6);
                battleResult = InShipRoutine(gBattle->screenArg, returnedFromShip);
                Sys_UnloadOverlayByIndex(6);
                switch (battleResult) {                    /* switch 11 */
                    case 0:                                 /* switch 11 */
                        break;
                    default:                                /* switch 11 */
                        break;
                    case 1:                                 /* switch 11 */
                        returnedFromShip = (s32 *) 1;
                        done             = 0;
                        screen           = 0xD;
                        break;
                    case 2:                                 /* switch 11 */
                        returnedFromShip = (s32 *) 1;
                        done             = 0;
                        screen           = 0xA;
                        break;
                    case 3:                                 /* switch 11 */
                        returnedFromShip = (s32 *) 1;
                        done             = 0;
                        screen           = 7;
                        break;
                }
                break;
            case 11:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0xD);
                InShipRoutine(gBattle->scriptRequestArg);
                Sys_UnloadOverlayByIndex(0xD);
                flags->unk_0_3 = 0;
                break;
            case 12:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0xE);
                gBattle->gameTimeStopped = 1;
                Event_Run(gBattle->screenArg);
                gBattle->gameTimeStopped = 0;
                Sys_UnloadOverlayByIndex(0xE);
                flags->unk_0_3 = 0;
                break;
            case 27:                                    /* switch 1 */
                InitAnaGlobalWork();
                gBattle->screenArg  = 0xBU;
                gBattle->screenArg2 = 1;
                PlayMovieRoutine(screen);
                release_AnaGlobalWork();
                break;
            case 5:                                     /* switch 1 */
            case 6:                                     /* switch 1 */
                if (PlayMovieRoutine(screen) == 1) {
                    flags->unk_0_0 = 1;
                    flags->unk_0_2 = 0;
                }
                break;
        }
    } while (done != 1);
}
