/* compiler: 2.0/sp1p5 -flag no-opt_rebuildconditionals -profile */
#include "m2c.h"

M2C_UNK AnaGameLoadAndWorkInit();                   /* extern */
M2C_UNK AnaGameUnLoad();                            /* extern */
M2C_UNK BGM_Change();                        /* extern */
M2C_UNK BGM_Fade();                          /* extern */
s32 CallGodBeast();                                 /* extern */
M2C_UNK CallMenuRoutine();                          /* extern */
M2C_UNK ClearDropItemExist();                       /* extern */
s32 CorrectData2PlayerVS();                         /* extern */
M2C_UNK GXx_SetMasterBrightness_();  /* extern */
M2C_UNK GetSeireiKazu_ShisetuLevTable();            /* extern */
M2C_UNK GetVSGameTimerMax();                        /* extern */
u32 InShipRoutine();                  /* extern */
M2C_UNK InformationCuttingTrs();                    /* extern */
M2C_UNK InitAnaGlobalWork();                        /* extern */
M2C_UNK InitKuniDataForVS();                        /* extern */
M2C_UNK InitTrsCommand();                           /* extern */
s32 IntoShipInner();                                /* extern */
M2C_UNK MIi_CpuClear16(); /* extern */
M2C_UNK OS_FreeToHeap();            /* extern */
s32 PlayMovieRoutine();                          /* extern */
M2C_UNK ReadUnitLogic();                     /* extern */
M2C_UNK ReflectSystemConfig();                      /* extern */
M2C_UNK ReleaseAllColorRoll();                      /* extern */
M2C_UNK ReleaseSenarioScript();                     /* extern */
M2C_UNK ReleaseWorkBeforeChangeMap();               /* extern */
M2C_UNK RestoreLoadGameDataOnlyKuni0Item();         /* extern */
M2C_UNK RestoreStock_VSMotoData();                  /* extern */
M2C_UNK RestoreUpDownParaUD_ST();                   /* extern */
s32 Sample_SeparateOfAfterBattle();                 /* extern */
s32 Sample_SetUp2PlayerVS();                        /* extern */
u32 Sample_VsInvitation();                          /* extern */
s32 Sample_WaitingConsentVS();                      /* extern */
M2C_UNK SetAnaIntr();                               /* extern */
M2C_UNK SetBssDescNo();                          /* extern */
M2C_UNK SetEntryflagBeacon();                /* extern */
M2C_UNK SetGameTimeMax();                           /* extern */
M2C_UNK SetGetObjTrsDataOne();               /* extern */
M2C_UNK SetShisetuLevelBySeireiKazu();   /* extern */
M2C_UNK SetStock_VSMotoData();                      /* extern */
M2C_UNK SetUpCarisumaSally();                       /* extern */
M2C_UNK SetUpSenarioScript();                    /* extern */
M2C_UNK StartForFreeBattle();                       /* extern */
M2C_UNK StockNowGameData();                         /* extern */
M2C_UNK StoreNowGameDataWithoutResult();            /* extern */
s32 SubWindowMessageSet(); /* extern */
M2C_UNK TrsModeSet();             /* extern */
u32 __PROFILE_ENTRY();                     /* extern */
M2C_UNK choiceUnitDataForVS();                      /* extern */
M2C_UNK Sys_LoadOverlayByIndex();                     /* extern */
u32 Sys_UnloadOverlayByIndex();                         /* extern */
M2C_UNK File_LoadUnitParamTables();                     /* extern */
M2C_UNK Save_ResetSystemData();                            /* extern */
M2C_UNK Save_ClearRecordSlots();                            /* extern */
M2C_UNK Items_UnequipLeaderItems();                            /* extern */
M2C_UNK Sound_SetStereoDefault();                            /* extern */
M2C_UNK Sound_SetBgmVolume();            /* extern */
M2C_UNK Sound_SetSeVolume();            /* extern */
s32 OS_CheckHeap();                    /* extern */
M2C_UNK Sys_CheckHeapStub();                /* extern */
M2C_UNK OS_Terminate();                            /* extern */
s32 Movie_DecodeVideoFrame();                   /* extern */
M2C_UNK Sally_RunScreen();               /* extern */
s32 Sally_RunScreenLinked();              /* extern */
u32 Title_Run();                          /* extern */
M2C_UNK SaveSelect_CheckCardAtBoot();                      /* extern */
s32 Event_Run();                  /* extern */
s16 FreeBattle_Run();                          /* extern */
M2C_UNK Wireless_Shutdown();                      /* extern */
M2C_UNK Wireless_ClearPeerList();                      /* extern */
s32 Wireless_RunLobbyLoop();                          /* extern */
s32 Wireless_UpdateLobbyInput();                          /* extern */
M2C_UNK Wireless_OpenScreen();      /* extern */
M2C_UNK Wireless_CloseScreen();               /* extern */
M2C_UNK Wifi_Run();                   /* extern */
s32 Wifi_ReturnTrue();                          /* extern */
M2C_UNK Wifi_RunUtilitySettings();                      /* extern */
M2C_UNK release_AnaGlobalWork();                 /* extern */
M2C_UNK scscstParameterInit();                      /* extern */
M2C_UNK setFirstGameCondition();                    /* extern */
M2C_UNK setObjParaAllFirst();                       /* extern */
extern M2C_UNK LocGetUpdateParent;
extern s32 data_02036724;
extern s32 data_02036738;
extern void *data_0203673c;
extern void *data_0203678c;
extern M2C_UNK data_ov000_02050488;
extern u8 data_ov000_020504ac[];
extern M2C_UNK data_ov000_020504f0;
typedef struct {
    u32 lo : 18;
    u32 b18 : 1;
    u32 hi : 13;
} Bit18;
typedef struct {
    u32 step : 16;
    u32 hi : 16;
} Lo16;
extern void *data_ov000_02051548;
extern volatile u8 data_ov003_020b532c;
extern M2C_UNK data_ov003_020b54e8;
extern M2C_UNK data_ov121_020f65e8;

typedef struct {
    u32 b0 : 2;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 b4 : 1;
    u32 b5 : 1;
    u32 b6 : 1;
    u32 rest : 25;
} Flags;
void OverLayControl(s32 mode, Flags *flags) {
    M2C_UNK unksp4;
    M2C_UNK *sp0;
    u8 buf[12];
    M2C_UNK var_r0;
    s16 temp_r4_3;
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_12;
    s32 temp_r0_13;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_17;
    s32 temp_r0_18;
    s32 temp_r0_19;
    s32 temp_r0_20;
    s32 temp_r0_21;
    s32 temp_r0_22;
    s32 temp_r0_24;
    s32 temp_r0_25;
    s32 temp_r0_27;
    s32 temp_r0_29;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r4_2;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r6;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r9_2;
    u32 temp_r5;
    u32 temp_r0_23;
    u32 temp_r0_28;
    u32 temp_r0_6;
    u32 temp_r3;
    u32 temp_r4;
    u32 temp_r4_7;
    u32 temp_r4_8;
    u32 temp_r5_2;
    u32 var_r0_2;
    u32 var_r9;
    void *temp_r0_26;
    void *var_r4;
    s32 var_r5_2;

    var_r9 = mode;
    unksp4 = 0;
    sp0    = NULL;
    do {
        var_r6 = 1;
        switch (var_r9) {                           /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 3:                                     /* switch 1 */
                if (IntoShipInner() == 1) {
                    var_r6 = 0;
                    var_r9 = 0x19;
                }
                break;
            case 25:                                    /* switch 1 */
                if (CallGodBeast() == 1) {
                    var_r6 = 0;
                    var_r9 = 6;
                }
                break;
            case 0:                                     /* switch 1 */
                CallMenuRoutine();
                break;
            case 10:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0xC);
                InShipRoutine();
                Sys_UnloadOverlayByIndex(0xC);
                var_r6 = 0;
                var_r9 = 4;
                break;
            case 7:                                     /* switch 1 */
                Sys_LoadOverlayByIndex(0xA);
                MIi_CpuClear16(0, buf, 0xC);
                M2C_FIELD(data_ov000_02051548, s32 *, 4) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) | 0x40000);
                temp_r4                                  = InShipRoutine(1U, buf);
                M2C_FIELD(data_ov000_02051548, s32 *, 4) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) & ~0x40000);
                Sys_UnloadOverlayByIndex(0xA);
                if (temp_r4 == 1) {
                    Sys_LoadOverlayByIndex(9);
                    InShipRoutine(0U);
                    Sys_UnloadOverlayByIndex(9);
                }
                ReflectSystemConfig();
                var_r6 = 0;
                var_r9 = 4;
                break;
            case 1:                                     /* switch 1 */
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                ReleaseSenarioScript();
                Sys_LoadOverlayByIndex(9);
                temp_r4_2 = Movie_DecodeVideoFrame(0);
                Sys_UnloadOverlayByIndex(9);
                switch (temp_r4_2) {                    /* switch 2; irregular */
                    case 0:                                 /* switch 2 */
                        break;
                    case 1:                                 /* switch 2 */
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) & ~0x40000);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & 0x801FFFFF);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) & 0x801FFFFF0000);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xC8) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC8) & ~2);
                        ReadUnitLogic(0);
                        Items_UnequipLeaderItems();
                        SetUpSenarioScript(1);
                        Save_ClearRecordSlots();
                        break;
                    case 2:                                 /* switch 2 */
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) | 0x40000);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & 0x801FFFFF);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) & 0x801FFFFF0000);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xC8) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC8) & ~2);
                        ReadUnitLogic(0);
                        Items_UnequipLeaderItems();
                        SetUpSenarioScript(1);
                        Save_ClearRecordSlots();
                        break;
                }
                if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) << 0xD) >> 0x1F) == 1) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                File_LoadUnitParamTables(var_r0);
                ReflectSystemConfig();
                if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0xB) >> 0x1F) == 0) {
                    if (flags->b6 == 0) {
                        var_r6 = 0;
                        var_r9 = 0x1A;
                    } else {
                        flags->b5 = 1;
                        var_r6    = 1;
                    }
                }
                break;
            case 21:                                    /* switch 1 */
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                M2C_FIELD(data_ov000_02051548, s32 *, 0x14) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF00);
                ReleaseSenarioScript();
                temp_r1_2                                         = ((Bit18 *) ((u8 *) data_ov000_02051548 + 4))->b18;
                ((Bit18 *) ((u8 *) data_ov000_02051548 + 4))->b18 = 1;
                Sys_LoadOverlayByIndex(9);
                Movie_DecodeVideoFrame(1);
                M2C_FIELD(data_0203678c, s32 *, 0xA0) = 0x26;
                Sys_UnloadOverlayByIndex(9);
                ((Bit18 *) ((u8 *) data_ov000_02051548 + 4))->b18 = temp_r1_2;
                ReflectSystemConfig();
                if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0xB) >> 0x1F) == 0) {
                    if (flags->b6 != 0) {
                        flags->b5 = 1;
                    } else {
                        var_r6 = 0;
                        var_r9 = 0x1A;
                    }
                } else if (M2C_FIELD(M2C_FIELD(data_0203673c, void **, 0x2C), s32 *, 0x1090) != 0) {
                    File_LoadUnitParamTables(0);
                    var_r6 = 0;
                    var_r9 = 0x16;
                    StockNowGameData();
                } else {
                    if (flags->b6 != 0) {
                        flags->b5 = 1;
                    } else {
                        var_r6 = 0;
                        var_r9 = 0x1A;
                    }
                }
                break;
            case 22:                                    /* switch 1 */
                if ((data_0203678c != NULL) && (M2C_FIELD(data_0203678c, s32 *, 0xA0) != 0x26)) {
                    BGM_Fade(1);
                    BGM_Change(0x26);
                    BGM_Fade(0);
                }
                Sys_LoadOverlayByIndex(0xF);
                temp_r4_3 = FreeBattle_Run();
                Sys_UnloadOverlayByIndex(0xF);
                if (temp_r4_3 == -1) {
                    var_r6 = 0;
                    var_r9 = 0x15;
                } else {
                    scscstParameterInit();
                    M2C_FIELD(data_ov000_02051548, s16 *, 0x38) = temp_r4_3;
                    M2C_FIELD(data_ov000_02051548, u8 *, 0x68D) = (u8) M2C_FIELD(data_ov000_02051548, s16 *, 0x38);
                    StartForFreeBattle();
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x24) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x24) | 0x100);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                        (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0x100000);
                    flags->b4                                   = 0;
                    flags->b3                                   = 0;
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x18) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) & ~3);
                }
                break;
            case 24:                                    /* switch 1 */
                unksp4 = 1;
            /* fallthrough */
            case 23:                                    /* switch 1 */
                temp_r5 = ((Lo16 *) ((u8 *) data_ov000_02051548 + 0xD4))->step;
                ReleaseSenarioScript();
                M2C_FIELD(data_ov000_02051548, s32 *, 0xC) =
                    (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & ~0x03000000) | 0x01000000);
                if (M2C_FIELD(data_ov000_02051548, s32 *, 0x690) != 0) {
                    RestoreLoadGameDataOnlyKuni0Item();
                }
                Sys_LoadOverlayByIndex(0xF);
                M2C_FIELD(data_ov000_02051548, s32 *, 4) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) | 0x40000);
                temp_r4_4                                = Event_Run(M2C_FIELD(data_0203673c, u32 *, 0x30), unksp4);
                M2C_FIELD(data_ov000_02051548, s32 *, 4) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) & ~0x40000);
                Sys_UnloadOverlayByIndex(0xF);
                M2C_FIELD(data_ov000_02051548, s32 *, 0xC) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & ~0x03000000);
                switch (temp_r4_4) {                    /* switch 3; irregular */
                    case 0:                                 /* switch 3 */
                        StoreNowGameDataWithoutResult();
                        StockNowGameData();
                        ReflectSystemConfig();
                        scscstParameterInit();
                        ((Lo16 *) ((u8 *) data_ov000_02051548 + 0xD4))->step = temp_r5;
                        M2C_FIELD(data_ov000_02051548, s16 *, 0x38) = (s16) M2C_FIELD(data_ov000_02051548, u8 *, 0x68D);
                        StartForFreeBattle();
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x24) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x24) | 0x100);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0x100000);
                        File_LoadUnitParamTables(0);
                        SetUpSenarioScript(M2C_FIELD(data_ov000_02051548, s16 *, 0x38));
                        flags->b4 = 0;
                        break;
                    case 1:                                 /* switch 3 */
                        var_r6 = 0;
                        var_r9 = 0x16;
                        StoreNowGameDataWithoutResult();
                        StockNowGameData();
                        BGM_Fade(1);
                        BGM_Change(0x26);
                        ReflectSystemConfig();
                        File_LoadUnitParamTables(0);
                        break;
                    case 2:
                    default:                                /* switch 3 */
                        flags->b5 = 1;
                        break;
                }
                break;
            case 15:                                    /* switch 1 */
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                Sys_CheckHeapStub(0, data_02036724);
                if (OS_CheckHeap(0, data_02036724) == -1) {
                    OS_Terminate();
                }
                Sound_SetStereoDefault();
                BGM_Fade(1);
                BGM_Change(0x28);
                BGM_Fade(0);
                GetSeireiKazu_ShisetuLevTable();
                M2C_FIELD(data_ov000_02051548, s32 *, 0x14) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF00);
                ReleaseSenarioScript();
                Sys_LoadOverlayByIndex(9);
                Movie_DecodeVideoFrame(1);
                Sys_UnloadOverlayByIndex(9);
                M2C_FIELD(data_0203678c, s32 *, 0xA0) = 0x28;
                ReflectSystemConfig();
                if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0xB) >> 0x1F) == 0) {
                    if (flags->b6 != 0) {
                        flags->b5 = 1;
                    } else {
                        var_r6 = 0;
                        var_r9 = 0x1A;
                    }
                } else {
                    File_LoadUnitParamTables(0);
                    StockNowGameData();
                    InitKuniDataForVS();
                    choiceUnitDataForVS();
                    SetStock_VSMotoData();
                    var_r6 = 0;
                    var_r9 = 0x11;
                }
                break;
            case 17:                                    /* switch 1 */
                M2C_FIELD(data_ov000_02051548, s32 *, 0x14) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF00);
                Sys_LoadOverlayByIndex(0x10);
                Event_Run();
                var_r5 = 1;
                var_r7 = 1;
                do {
                    Wireless_ClearPeerList();
                    TrsModeSet(6, &data_ov000_02050488);
                    TrsModeSet(5, &LocGetUpdateParent);
                    if (var_r7 == 1) {
                        Wireless_OpenScreen(1, 0x40000000);
                        var_r7 = 0;
                    }
                    temp_r0_5 = Wireless_RunLobbyLoop();
                    switch (temp_r0_5) {                /* switch 4; irregular */
                        case 3:                             /* switch 4 */
                            TrsModeSet(7, NULL);
                            var_r5 = 0;
                            var_r6 = 0;
                            var_r9 = 0xF;
                            break;
                        case 1:                             /* switch 4 */
                            TrsModeSet(7, NULL);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x10000000);
                            TrsModeSet(2, NULL);
                            temp_r0_6 = Sample_VsInvitation();
                            switch (temp_r0_6) {            /* switch 5 */
                                case 6:                         /* switch 5 */
                                    Wireless_CloseScreen(1);
                                    var_r5 = 0;
                                    var_r6 = 0;
                                    var_r9 = 0x14;
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                        (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C) | 0xC);
                                    break;
                                case 7:                         /* switch 5 */
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x68, 0, 1) == 0xE) {
                                        M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                                    } else {
                                        SetEntryflagBeacon(1);
                                        TrsModeSet(7, NULL);
                                    }
                                    var_r5 = 0;
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    break;
                                case 4:                         /* switch 5 */
                                    SetEntryflagBeacon(1);
                                    TrsModeSet(7, NULL);
                                    break;
                                case 13:                        /* switch 5 */
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x69, 0, 1) == 0xE) {
                                        M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                                    } else {
                                        SetEntryflagBeacon(1);
                                        TrsModeSet(7, NULL);
                                    }
                                    var_r5 = 0;
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    break;
                                case 14:                        /* switch 5 */
                                    TrsModeSet(7, NULL);
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    var_r5 = 0;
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
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    var_r5 = 0;
                                    break;
                            }
                            break;
                        case 2:                             /* switch 4 */
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) | 0x10000000);
                            TrsModeSet(8, NULL);
                            SetBssDescNo(M2C_FIELD(&data_ov121_020f65e8, s32 *, 0x584));
                            temp_r0_11 = Sample_WaitingConsentVS();
                            switch (temp_r0_11) {           /* switch 6; irregular */
                                case 5:                         /* switch 6 */
                                    Wireless_CloseScreen(1);
                                    var_r5 = 0;
                                    var_r6 = 0;
                                    var_r9 = 0x14;
                                    break;
                                case 4:                         /* switch 6 */
                                    InformationCuttingTrs();
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x68, 0, 1) == 0xE) {
                                        M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                                    }
                                    var_r5 = 0;
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    break;
                                case 13:                        /* switch 6 */
                                    TrsModeSet(7, NULL);
                                    if (SubWindowMessageSet(0, 0x69, 0, 1) == 0xE) {
                                        M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                                    } else {
                                        TrsModeSet(7, NULL);
                                    }
                                    var_r5 = 0;
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    break;
                                case 14:                        /* switch 6 */
                                    TrsModeSet(7, NULL);
                                    var_r5 = 0;
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    break;
                                default:                        /* switch 6 */
                                    TrsModeSet(7, NULL);
                                    if (flags->b6 != 0) {
                                        flags->b5 = 1;
                                    } else {
                                        var_r9 = 0x1A;
                                        var_r6 = 0;
                                    }
                                    var_r5 = 0;
                                    break;
                            }
                            break;
                        case 14:                            /* switch 4 */
                            TrsModeSet(7, NULL);
                            M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                            if (flags->b6 != 0) {
                                flags->b5 = 1;
                            } else {
                                var_r9 = 0x1A;
                                var_r6 = 0;
                            }
                            var_r5 = 0;
                            break;
                    }
                } while (var_r5 != 0);
                if (var_r9 != 0x14) {
                    Wireless_CloseScreen(1);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                }
                break;
            case 20:                                    /* switch 1 */
                M2C_FIELD(data_ov000_02051548, s32 *, 0x14) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF00);
                temp_r0_17                                  = Sample_SetUp2PlayerVS();
                switch (temp_r0_17) {                   /* switch 7; irregular */
                    case 13:                                /* switch 7 */
                        TrsModeSet(7, NULL);
                        Wireless_OpenScreen(0x200000, 0x40000000);
                        var_r7_2 = 1;
                        do {
                            temp_r0_18 = Wireless_UpdateLobbyInput();
                            if (temp_r0_18 != 0) {
                                if (temp_r0_18 == 0xE) {
                                    M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                                    var_r7_2 = 0;
                                } else {
                                    Wireless_CloseScreen(0x200000);
                                    var_r7_2 = 0;
                                }
                            }
                        } while (var_r7_2 != 0);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        if (flags->b6 != 0) {
                            flags->b5 = 1;
                        } else {
                            var_r9 = 0x1A;
                            var_r6 = 0;
                        }
                        break;
                    case 5:                                 /* switch 7 */
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) & ~0x180000);
                        scscstParameterInit();
                        M2C_FIELD(data_ov000_02051548, s16 *, 0x38) = -1;
                        var_r6                                      = 0;
                        var_r9                                      = 0x10;
                        break;
                    case 4:                                 /* switch 7 */
                        InformationCuttingTrs();
                        Wireless_OpenScreen(0x100000, 0x40000000);
                        var_r7_3 = 1;
                        do {
                            temp_r0_20 = Wireless_UpdateLobbyInput();
                            if (temp_r0_20 != 0) {
                                if (temp_r0_20 == 0xE) {
                                    M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                                    var_r7_3 = 0;
                                } else {
                                    Wireless_CloseScreen(0x100000);
                                    var_r7_3 = 0;
                                }
                            }
                        } while (var_r7_3 != 0);
                        TrsModeSet(7, NULL);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        if (flags->b6 != 0) {
                            flags->b5 = 1;
                        } else {
                            var_r9 = 0x1A;
                            var_r6 = 0;
                        }
                        break;
                    case 14:                                /* switch 7 */
                        TrsModeSet(7, NULL);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        if (flags->b6 != 0) {
                            flags->b5 = 1;
                        } else {
                            var_r9 = 0x1A;
                            var_r6 = 0;
                        }
                        break;
                    default:                                /* switch 7 */
                        TrsModeSet(7, NULL);
                        Wireless_Shutdown();
                        Sys_UnloadOverlayByIndex(0x10);
                        var_r6 = 0;
                        var_r9 = 0x1A;
                        break;
                }
                break;
            case 16:                                    /* switch 1 */
                if (!((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) * 8) >> 0x1F)) {
                    var_r2 = 0;
                } else {
                    var_r2 = 1;
                }
                SetShisetuLevelBySeireiKazu(0, M2C_FIELD((&data_ov003_020b532c + (var_r2 << 5)), u8 *, 8));
                var_r5_2 = 0;
                var_r4   = M2C_FIELD(data_0203673c, void **, 0x24);
                do {
                    if (((u32) (M2C_FIELD(var_r4, s32 *, 0) << 0x1F) >> 0x1F) != 0) {
                        temp_r3 = (u32) (M2C_FIELD(var_r4, s32 *, 4) << 0x1C) >> 0x1C;
                        if (temp_r3 < 4U) {
                            temp_r2    = M2C_FIELD(var_r4, s32 *, 8);
                            temp_r0_23 = (u32) (temp_r2 << 0x1C) >> 0x1C;
                            if ((temp_r0_23 != 0) &&
                                !(M2C_FIELD(((temp_r3 * 0x2D0) + M2C_FIELD(data_0203673c, s32 *, 0x28)), s32 *, 0x218) &
                                  (1 << (temp_r0_23 - 1)))) {
                                M2C_FIELD(var_r4, s32 *, 8)    = (s32) (temp_r2 & ~0xF);
                                M2C_FIELD(var_r4, s16 *, 0x16) = 0;
                            }
                        }
                    }
                    var_r5_2 += 1;
                    var_r4 += 0x34;
                } while (var_r5_2 < 0x58);
                M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) & ~0x180000);
                M2C_FIELD(data_ov000_02051548, s32 *, 4)    = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) & ~0x4000);
                scscstParameterInit();
                M2C_FIELD(data_ov000_02051548, s16 *, 0x38) = -1;
                M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) & ~0x20000);
                SetUpCarisumaSally();
                data_02036738 = 5;
                Sys_LoadOverlayByIndex(7);
                temp_r4_5 = Sally_RunScreenLinked(0, (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) * 8) >> 0x1F);
                Sys_UnloadOverlayByIndex(7);
                if (temp_r4_5 == 1) {
                    TrsModeSet(7, NULL);
                    M2C_FIELD(M2C_FIELD(&data_ov003_020b54e8, void **, 0xF44), M2C_UNK(**)(), 0x10)();
                    if (flags->b6 != 0) {
                        flags->b5 = 1;
                    } else {
                        var_r9 = 0x1A;
                        var_r6 = 0;
                    }
                } else {
                    RestoreUpDownParaUD_ST();
                    var_r6 = 0;
                    var_r9 = 0x12;
                }
                break;
            case 18:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0x10);
                Event_Run();
                if (CorrectData2PlayerVS() == 0) {
                    TrsModeSet(7, NULL);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                    if (flags->b6 != 0) {
                        flags->b5 = 1;
                    } else {
                        var_r9 = 0x1A;
                        var_r6 = 0;
                    }
                } else {
                    BGM_Change(0);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                    Sound_SetStereoDefault();
                    ClearDropItemExist();
                    M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) =
                        (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) & ~0x180000);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0xD0) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD0) & ~0x200);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0xD0) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD0) & ~0x400);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~2);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0xC) =
                        (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & ~0x1C000000);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C);
                    M2C_FIELD(data_0203678c, s32 *, 0xA0)       = (s32) data_ov000_020504ac[data_ov003_020b532c];
                    M2C_FIELD(data_ov000_02051548, s32 *, 4) =
                        (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 4) & 0xFFFFC00F) |
                               ((u32) (data_ov000_020504ac[data_ov003_020b532c] << 0x16) >> 0x12));
                    M2C_FIELD(data_ov000_02051548, s16 *, 0x258) = (s16) data_ov003_020b532c;
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
                    temp_r0_26                                  = M2C_FIELD(data_0203673c, void **, 0x2C);
                    M2C_FIELD(temp_r0_26, s32 *, 0x108C)        = (s32) ((M2C_FIELD(temp_r0_26, s32 *, 0x108C) & ~7) | 2);
                    if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) * 8) >> 0x1F) == 0) {
                        M2C_FIELD(data_ov000_02051548, s16 *, 0x38) = 0x64;
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x24) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x24) & ~0x100);
                        GetVSGameTimerMax();
                        SetGameTimeMax();
                    } else {
                        M2C_FIELD(data_ov000_02051548, s16 *, 0x38) = 0x65;
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x24) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x24) & ~0x100);
                        GetVSGameTimerMax();
                        SetGameTimeMax();
                    }
                }
                break;
            case 19:                                    /* switch 1 */
                ReleaseSenarioScript();
                GXx_SetMasterBrightness_((void *) 0x0400006C, -0x10);
                GXx_SetMasterBrightness_((void *) 0x0400106C, -0x10);
                ReleaseWorkBeforeChangeMap();
                M2C_FIELD((void *) 0x04000000, s32 *, 0) = (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0) & ~0x1F00);
                M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) =
                    (s32) (M2C_FIELD((void *) 0x04000000, s32 *, 0x1000) & ~0x1F00);
                GXx_SetMasterBrightness_((void *) 0x04000000 + 0x6C, 0);
                GXx_SetMasterBrightness_((void *) 0x0400106C, 0);
                ReleaseAllColorRoll();
                Sys_LoadOverlayByIndex(0x10);
                Event_Run();
                M2C_FIELD(data_ov000_02051548, s32 *, 0xC) =
                    (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & ~0x03000000) | 0x02000000);
                temp_r4_6                                  = Sample_SeparateOfAfterBattle();
                M2C_FIELD(data_ov000_02051548, s32 *, 0xC) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & ~0x03000000);
                File_LoadUnitParamTables(0);
                if (temp_r4_6 == 0) {
                    TrsModeSet(7, NULL);
                    Wireless_Shutdown();
                    Sys_UnloadOverlayByIndex(0x10);
                    if (flags->b6 != 0) {
                        flags->b5 = 1;
                    } else {
                        var_r9 = 0x1A;
                        var_r6 = 0;
                    }
                } else {
                    if (M2C_FIELD(data_ov000_02051548, s32 *, 0x680) != 0) {
                        OS_FreeToHeap(0, -1, M2C_FIELD(data_ov000_02051548, s32 *, 0x680));
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x680) = 0;
                    }
                    if (M2C_FIELD(data_ov000_02051548, s32 *, 0x684) != 0) {
                        OS_FreeToHeap(0, -1, M2C_FIELD(data_ov000_02051548, s32 *, 0x684));
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x684) = 0;
                    }
                    if (M2C_FIELD(data_ov000_02051548, s32 *, 0x688) != 0) {
                        OS_FreeToHeap(0, -1, M2C_FIELD(data_ov000_02051548, s32 *, 0x688));
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x688) = 0;
                    }
                    Sys_CheckHeapStub(0, data_02036724);
                    temp_r0_28 = (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC) * 8) >> 0x1D;
                    switch (temp_r0_28) {               /* switch 8 */
                        case 1:                             /* switch 8 */
                            Sound_SetStereoDefault();
                            BGM_Fade(1);
                            BGM_Change(0x28);
                            BGM_Fade(0);
                            Wireless_Shutdown();
                            Sys_UnloadOverlayByIndex(0x10);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF00);
                            RestoreStock_VSMotoData();
                            var_r6 = 0;
                            var_r9 = 0x10;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) | 0x100000);
                            if (!((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) * 8) >> 0x1F)) {
                                var_r2_2 = 0;
                            } else {
                                var_r2_2 = 1;
                            }
                            SetShisetuLevelBySeireiKazu(0, M2C_FIELD((&data_ov003_020b532c + (var_r2_2 << 5)), u8 *, 8));
                            if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) * 8) >> 0x1F) == 0) {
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
                            var_r6 = 0;
                            var_r9 = 0x14;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) | 0x100000);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C) | 0xC);
                            if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) * 8) >> 0x1F) == 0) {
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
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) | 0x100000);
                            TrsModeSet(7, NULL);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x10000000);
                            var_r6 = 0;
                            var_r9 = 0x11;
                            RestoreStock_VSMotoData();
                            break;
                        default:                            /* switch 8 */
                        case 0:                             /* switch 8 */
                        case 4:                             /* switch 8 */
                            Wireless_Shutdown();
                            Sys_UnloadOverlayByIndex(0x10);
                            TrsModeSet(7, NULL);
                            if (flags->b6 != 0) {
                                flags->b5 = 1;
                            } else {
                                var_r9 = 0x1A;
                                var_r6 = 0;
                            }
                            break;
                    }
                }
                break;
            case 9:                                     /* switch 1 */
                Sys_LoadOverlayByIndex(0xB);
                InShipRoutine(M2C_FIELD(data_0203673c, u32 *, 0x30));
                Sys_UnloadOverlayByIndex(0xB);
                break;
            case 26:                                    /* switch 1 */
                AnaGameUnLoad();
            /* fallthrough */
            case 8:                                     /* switch 1 */
                Sys_CheckHeapStub(0, data_02036724);
                Sound_SetBgmVolume(0x7F, 0xA);
                Sound_SetSeVolume(0x7F, 0xA);
                Sys_LoadOverlayByIndex(9);
                SaveSelect_CheckCardAtBoot();
                Sys_UnloadOverlayByIndex(9);
                Sys_LoadOverlayByIndex(8);
                temp_r4_7 = Title_Run();
                Sys_UnloadOverlayByIndex(8);
                switch (temp_r4_7) {                    /* switch 9 */
                    default:                                /* switch 9 */
                        break;
                    case 0:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        flags->b4 = 0;
                        flags->b3 = 0;
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & 0x801FFFFF);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD4) & 0x801FFFFF0000);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xC8) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC8) & ~2);
                        ReadUnitLogic(0);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) & ~0x40000);
                        File_LoadUnitParamTables(0);
                        MIi_CpuClear16(0, (M2C_UNK *) M2C_FIELD(data_0203673c, s32 *, 0x28), 0xB40);
                        SetUpSenarioScript(1);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x1A0) = 0;
                        M2C_FIELD(data_ov000_02051548, s32 *, 8) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 8) & 0xFF8007FF);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xC) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & ~0xFFF);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0xC) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & 0xFF000FFF);
                        Save_ResetSystemData();
                        break;
                    case 1:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        var_r6    = 0;
                        flags->b4 = 0;
                        flags->b3 = 0;
                        var_r9    = 1;
                        break;
                    case 2:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        var_r6    = 0;
                        flags->b4 = 0;
                        flags->b3 = 0;
                        var_r9    = 0x15;
                        break;
                    case 3:                                 /* switch 9 */
                        AnaGameLoadAndWorkInit();
                        var_r6    = 0;
                        flags->b4 = 0;
                        flags->b3 = 0;
                        var_r9    = 0xF;
                        break;
                    case 4:                                 /* switch 9 */
                        var_r9_2 = 1;
                        do {
                            InitAnaGlobalWork();
                            M2C_FIELD(data_ov000_02051548, s32 *, 4) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) | 0x40000);
                            M2C_FIELD(data_ov000_02051548, s32 *, 4) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) | 0x80000);
                            Sys_LoadOverlayByIndex(0x11);
                            temp_r6 = Wifi_ReturnTrue();
                            Sys_UnloadOverlayByIndex(0x11);
                            Sys_LoadOverlayByIndex(8);
                            temp_r5_2 = InShipRoutine();
                            var_r0_2  = Sys_UnloadOverlayByIndex(8);
                            switch (temp_r5_2) {            /* switch 10; irregular */
                                case 5:                         /* switch 10 */
                                    BGM_Fade(1);
                                    BGM_Change(0x28);
                                    BGM_Fade(0);
                                    Sys_LoadOverlayByIndex(0x11);
                                    Wifi_RunUtilitySettings();
                                    var_r0_2 = Sys_UnloadOverlayByIndex(0x11);
                                    break;
                                case 6:                         /* switch 10 */
                                    BGM_Fade(1);
                                    BGM_Change(0x28);
                                    BGM_Fade(0);
                                    Sys_LoadOverlayByIndex(9);
                                    Movie_DecodeVideoFrame(1);
                                    Sys_UnloadOverlayByIndex(9);
                                    ReflectSystemConfig();
                                    var_r0_2 = (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0xB) >> 0x1F;
                                    if (var_r0_2 != 0) {
                                        M2C_FIELD(data_ov000_02051548, s32 *, 0xC) =
                                            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0xC) & ~0x03000000) | 0x03000000);
                                        Sys_LoadOverlayByIndex(0x11);
                                        Wifi_Run(temp_r6);
                                        var_r0_2 = Sys_UnloadOverlayByIndex(0x11);
                                    }
                                    break;
                                default:                        /* switch 10 */
                                    var_r9_2 = 0;
                                    break;
                            }
                            release_AnaGlobalWork(var_r0_2);
                            SetAnaIntr();
                        } while (var_r9_2 != 0);
                        var_r6 = 0;
                        var_r9 = 8;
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
                var_r6 = 0;
                var_r9 = 4;
                break;
            case 4:                                     /* switch 1 */
                if (OS_CheckHeap(0, data_02036724) == -1) {
                    OS_Terminate();
                }
                Sys_LoadOverlayByIndex(6);
                temp_r4_8 = InShipRoutine(M2C_FIELD(data_ov000_02051548, u32 *, 0x28), sp0);
                Sys_UnloadOverlayByIndex(6);
                switch (temp_r4_8) {                    /* switch 11 */
                    case 0:                                 /* switch 11 */
                        break;
                    default:                                /* switch 11 */
                        break;
                    case 1:                                 /* switch 11 */
                        sp0    = (M2C_UNK *) 1;
                        var_r6 = 0;
                        var_r9 = 0xD;
                        break;
                    case 2:                                 /* switch 11 */
                        sp0    = (M2C_UNK *) 1;
                        var_r6 = 0;
                        var_r9 = 0xA;
                        break;
                    case 3:                                 /* switch 11 */
                        sp0    = (M2C_UNK *) 1;
                        var_r6 = 0;
                        var_r9 = 7;
                        break;
                }
                break;
            case 11:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0xD);
                InShipRoutine((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0xD8) << 0xE) >> 0x18);
                Sys_UnloadOverlayByIndex(0xD);
                flags->b3 = 0;
                break;
            case 12:                                    /* switch 1 */
                Sys_LoadOverlayByIndex(0xE);
                M2C_FIELD(data_ov000_02051548, s32 *, 4) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) | 0x40000);
                Event_Run(M2C_FIELD(data_ov000_02051548, u32 *, 0x28));
                M2C_FIELD(data_ov000_02051548, s32 *, 4) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) & ~0x40000);
                Sys_UnloadOverlayByIndex(0xE);
                flags->b3 = 0;
                break;
            case 27:                                    /* switch 1 */
                InitAnaGlobalWork();
                M2C_FIELD(data_ov000_02051548, u32 *, 0x28) = 0xBU;
                M2C_FIELD(data_ov000_02051548, s32 *, 0x2C) = 1;
                PlayMovieRoutine(var_r9);
                release_AnaGlobalWork();
                break;
            case 5:                                     /* switch 1 */
            case 6:                                     /* switch 1 */
                if (PlayMovieRoutine(var_r9) == 1) {
                    flags->b0 = 1;
                    flags->b2 = 0;
                }
                break;
        }
    } while (var_r6 != 1);
}
