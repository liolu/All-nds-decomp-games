/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} B3db6;

M2C_UNK MIi_CpuClear32();      /* extern */
M2C_UNK TP_RequestSamplingAsync();                  /* extern */
s32 TP_WaitCalibratedResult();                 /* extern */
M2C_UNK Sound_PlaySe();                     /* extern */
s32 G2S_GetBG0ScrPtr();                                /* extern */
s32 G2S_GetBG1ScrPtr();                                /* extern */
s32 TP_GetUserInfo();                       /* extern */
M2C_UNK TP_SetCalibrateParam();                   /* extern */
M2C_UNK Memo_ClearMissionMarks();                      /* extern */
M2C_UNK Memo_ClearCharacterMarks();                      /* extern */
M2C_UNK Memo_ClearTopicMarks();                      /* extern */
M2C_UNK Memo_ClearMonsterMarks();                      /* extern */
M2C_UNK Memo_MarkMissionRead();                   /* extern */
M2C_UNK Memo_MarkMonsterRead();                   /* extern */
M2C_UNK Memo_MarkTopicRead();                   /* extern */
M2C_UNK Memo_MarkCharacterRead();                   /* extern */
M2C_UNK Memo_UpdateFrame();                      /* extern */
s32 Memo_WaitButtonRelease();                       /* extern */
u32 Memo_HitTestButtons(); /* extern */
M2C_UNK Memo_DragScrollbar();      /* extern */
M2C_UNK Memo_RedrawCharacterNames(); /* extern */
M2C_UNK Memo_RedrawMonsterNames(); /* extern */
M2C_UNK Memo_RedrawTopicNames(); /* extern */
s32 Memo_ScrollOneStep();            /* extern */
M2C_UNK Memo_ResetRowPalettes();                      /* extern */
M2C_UNK Memo_HighlightStatRow();                   /* extern */
M2C_UNK Memo_OpenCurrentPage();                      /* extern */
M2C_UNK Memo_SortList();                    /* extern */
M2C_UNK Memo_ShowDetailPopup();           /* extern */
typedef struct {
    s16 unk_0;
    u8 unk_2[0xA];
    s32 unk_C;
} T_data_ov117_020ebfc8;
typedef struct {
    u8 unk_0[0x1];
    u8 unk_1;
    u8 unk_2[0x6];
    s32 unk_8;
    u8 unk_C[0x8];
    s16 unk_14;
    u16 unk_16;
} T_data_ov117_020ebfe0;
typedef struct {
    u8 unk_0[0x8];
    s32 unk_8;
    u8 unk_C[0x218];
    s32 unk_224;
} T_data_ov117_020ec1c8;
typedef struct {
    u8 unk_0[0x8];
    s32 unk_8;
    u8 unk_C[0x8];
    s32 unk_14;
} T_data_ov117_020ebff8;
typedef struct {
    u8 unk_0[0xaac];
    u32 lo : 8;
    u32 mode : 16;
    u32 b24 : 1;
    u32 b25 : 2;
    u32 top : 5;
} T_data_ov117_020ed4c0;
typedef struct {
    s16 unk_0;
    u16 unk_2;
} T_data_ov117_020ec3f0;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020ed45c;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020ecdf8;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020eee70;
typedef struct {
    u8 unk_0[0x90];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 v : 8;
    u32 rest : 22;
} T_data_ov117_020ec010;
extern void *gGameData;
extern s32 sMemoMissionRecords;
extern T_data_ov117_020ebfc8 sMemoDescriptionPage;
extern M2C_UNK sMemoDescriptionScroll;
extern T_data_ov117_020ebfe0 sMemoRankPage;
extern T_data_ov117_020ebff8 sMemoTopicText;
extern T_data_ov117_020ec010 sMemoMonsterView;
typedef struct {
    u16 b0 : 1;
    u16 b1 : 1;
    u16 b2 : 1;
    u16 p3 : 2;
    u16 id : 8;
    u16 p13 : 3;
} CellBF;
typedef struct {
    u16 c[0x86];
    u8 p10c;
    u8 base;
    u8 p10e[6];
    u32 sel;
    u8 p118[8];
    s32 unk_120;
} T_fc4;
typedef struct {
    u32 w;
    u32 w2;
} E8;
typedef struct {
    E8 e[0xC9];
    u8 p648[5];
    u8 base;
    u8 p64e[6];
    u32 sel;
} T_ar1;
typedef struct {
    E8 e[0x1E1];
    u8 pf08[5];
    u8 base;
    u8 pf0e[6];
    u32 sel;
} T_ar2;
extern T_fc4 sMemoMissionList;
extern M2C_UNK sMemoMissionScroll;
extern T_data_ov117_020ec1c8 sMemoCharacterView;
extern T_data_ov117_020ec3f0 sMemoMissionPage;
extern T_ar1 sMemoTopicList;
extern T_data_ov117_020ecdf8 sMemoTopicPage;
extern M2C_UNK sMemoTopicScroll;
extern T_ar1 sMemoCharacterList;
extern T_data_ov117_020ed45c sMemoCharacterPage;
extern M2C_UNK sMemoCharacterScroll;
extern T_data_ov117_020ed4c0 sMemoWork;
extern T_ar2 sMemoMonsterList;
extern T_data_ov117_020eee70 sMemoMonsterPage;
extern u8 sMemoMonsterScroll[];

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
static inline void ResetSel(void) {
    sMemoMissionList.sel       = (s32) ((sMemoMissionList.sel & ~0xFF) | 0x65);
    sMemoDescriptionPage.unk_C = (s32) ((sMemoDescriptionPage.unk_C & ~0xFF) | 0x65);
    sMemoRankPage.unk_8        = (s32) ((sMemoRankPage.unk_8 & ~0xFF) | 0x65);
    sMemoCharacterList.sel     = (s32) ((sMemoCharacterList.sel & ~0xFF) | 0x65);
    sMemoCharacterView.unk_8   = (s32) ((sMemoCharacterView.unk_8 & ~0xFF) | 0x65);
    sMemoTopicList.sel         = (s32) ((sMemoTopicList.sel & ~0xFF) | 0x65);
    sMemoTopicText.unk_8       = (s32) ((sMemoTopicText.unk_8 & ~0xFF) | 0x65);
    sMemoMonsterList.sel       = (s32) ((sMemoMonsterList.sel & ~0xFF) | 0x65);
}
void Memo_TouchLoop(void) {
    u8 calibration[8];
    CellBF *cb;
    TPData tp;
    s32 characterIndex;
    s32 topicIndex;
    s32 monsterIndex;
    s32 traitBits;
    s32 missionIndex;
    s32 missionIndex2;
    s32 missionRow;
    s32 characterRow;
    s32 topicRow;
    s32 monsterRow;
    s32 repeatDelay;
    s32 touchHeld;
    s32 firstFrame;
    u16 unused;
    u16 unused3;
    u32 button;
    u32 unused2;
    u32 unused4;
    u32 monsterType;
    s32 unitTypeTable;
    u8 itemId;
    void *monsterData;
    void *monsterData2;

    if (TP_GetUserInfo(calibration) != 0) {
        TP_SetCalibrateParam(calibration);
    }
    touchHeld   = 0;
    firstFrame  = 1;
    repeatDelay = 0x10;
    for (;;) {
        Memo_UpdateFrame();
        if (((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 8) && (firstFrame == 0)) {
            Sound_PlaySe(0x66);
            return;
        }
        firstFrame = 0;
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (touchHeld == 0) {
                    if (repeatDelay > 0) {
                        touchHeld = 1;
                        repeatDelay -= 1;
                    } else {
                        touchHeld = 0;
                    }
                    ResetSel();
                    button = Memo_HitTestButtons(tp.x, tp.y, 0, 0x65, sMemoWork.b24, sMemoWork.mode);
                    switch (button) {
                        default:
                        case 0x5:
                        case 0x6:
                        case 0x7:
                            break;
                        case 0xB:
                        case 0xC:
                            Sound_PlaySe(0x68);
                            repeatDelay   = 0xFFFF;
                            sMemoWork.b24 = (u32) sMemoWork.b24 + 1;
                            break;
                        case 0x4:
                            sMemoWork.top = 1;
                            Sound_PlaySe(0x89);
                            if (Memo_WaitButtonRelease(button) != 0) {
                                return;
                            }
                            sMemoWork.top = 0;
                            break;
                        case 0x0:
                            if (sMemoWork.mode != 7) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x7;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x1:
                            if (sMemoWork.mode != 8) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x8;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x2:
                            if (sMemoWork.mode != 0x20) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x20;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x3:
                            if (sMemoWork.mode != 0x80) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x81);
                                sMemoWork.mode = 0x80;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x8:
                        case 0x9:
                            Sound_PlaySe(0x88);
                            sMemoMissionList.sel = (s32) ((sMemoMissionList.sel & ~0xFF) | (u8) button);
                            if (Memo_ScrollOneStep(button, &sMemoMissionScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0xA:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoMissionScroll);
                            break;
                        case 0x13:
                        case 0x14:
                            if (sMemoWork.mode == 1) {
                                Sound_PlaySe(0x88);
                                sMemoDescriptionPage.unk_C = (s32) ((sMemoDescriptionPage.unk_C & ~0xFF) | (u8) button);
                                if (Memo_ScrollOneStep(button, &sMemoDescriptionScroll) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                            }
                            break;
                        case 0x15:
                            if (sMemoWork.mode == 1) {
                                repeatDelay = 0xFFFF;
                                Memo_DragScrollbar(&tp, &sMemoDescriptionScroll);
                            }
                            break;
                        case 0x26:
                        case 0x27:
                            if (sMemoWork.mode == 4) {
                                Sound_PlaySe(0x88);
                                sMemoRankPage.unk_8 = (s32) ((sMemoRankPage.unk_8 & ~0xFF) | (u8) button);
                                if (Memo_ScrollOneStep(button, &sMemoRankPage) == 0) {
                                    repeatDelay = 0xFFFF;
                                }
                            }
                            break;
                        case 0x28:
                            if (sMemoWork.mode == 4) {
                                repeatDelay = 0xFFFF;
                                Memo_DragScrollbar(&tp, &sMemoRankPage);
                            }
                            break;
                        case 0xD:
                        case 0xE:
                        case 0xF:
                        case 0x10:
                        case 0x11:
                        case 0x12:
                            repeatDelay = 0xFFFF;
                            if (((u32) (*(u16 *) ((u8 *) &sMemoMissionList + (((sMemoMissionList.base + button) - 0xD)) * 2)
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                missionRow = ((sMemoMissionList.base + button) - 0xD);
                                *(u16 *) ((u8 *) &sMemoMissionList + (missionRow) * 2) =
                                    *(u16 *) ((u8 *) &sMemoMissionList + (missionRow) * 2) | 4;
                                sMemoWork.mode = 0x1;
                                sMemoDescriptionPage.unk_0 =
                                    (s16) ((u32) (*(u16 *) ((u8 *) &sMemoMissionList +
                                                            (((sMemoMissionList.base + button) - 0xD)) * 2)
                                                  << 0x13) >>
                                           0x18);
                                Memo_MarkMissionRead((sMemoMissionList.base + button) - 0xD);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x16:
                        case 0x17:
                        case 0x18:
                        case 0x19:
                        case 0x1A:
                        case 0x1B:
                            repeatDelay = 0xFFFF;
                            cb = (CellBF *) ((u8 *) &sMemoMissionList + (((sMemoMissionList.base + button) - 0x16)) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                missionIndex = ((sMemoMissionList.base + button) - 0x16);
                                *(u16 *) ((u8 *) &sMemoMissionList + (missionIndex) * 2) =
                                    *(u16 *) ((u8 *) &sMemoMissionList + (missionIndex) * 2) | 8;
                                Memo_MarkMissionRead((sMemoMissionList.base + button) - 0x16);
                                sMemoWork.mode         = 0x2;
                                sMemoMissionPage.unk_0 = (s16) ((sMemoMissionList.base + button) - 0x16);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x1C:
                        case 0x1D:
                        case 0x1E:
                        case 0x1F:
                        case 0x20:
                        case 0x21:
                            repeatDelay = 0xFFFF;
                            cb = (CellBF *) ((u8 *) &sMemoMissionList + (((sMemoMissionList.base + button) - 0x1C)) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                missionIndex2 = ((sMemoMissionList.base + button) - 0x1C);
                                *(u16 *) ((u8 *) &sMemoMissionList + (missionIndex2) * 2) =
                                    *(u16 *) ((u8 *) &sMemoMissionList + (missionIndex2) * 2) | 0x10;
                                Memo_MarkMissionRead((sMemoMissionList.base + button) - 0x1C);
                                sMemoWork.mode       = 0x4;
                                sMemoRankPage.unk_14 = (s16) ((sMemoMissionList.base + button) - 0x1C);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x29:
                        case 0x2A:
                            Sound_PlaySe(0x88);
                            sMemoCharacterList.sel = (s32) ((sMemoCharacterList.sel & ~0xFF) | (u8) button);
                            if (Memo_ScrollOneStep(button, &sMemoCharacterScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x2B:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoCharacterScroll);
                            break;
                        case 0x2C:
                        case 0x2D:
                            Sound_PlaySe(0x88);
                            sMemoCharacterView.unk_8 = (s32) ((sMemoCharacterView.unk_8 & ~0xFF) | (u8) button);
                            if (Memo_ScrollOneStep(button, &sMemoCharacterView) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x2E:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoCharacterView);
                            break;
                        case 0x2F:
                        case 0x30:
                        case 0x31:
                        case 0x32:
                        case 0x33:
                        case 0x34:
                            repeatDelay = 0xFFFF;
                            if (((u32) (((E8 *) &sMemoCharacterList)[(s32) ((sMemoCharacterList.base + button) - 0x2F)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearCharacterMarks();
                                characterRow = (sMemoCharacterList.base + button) - 0x2F;
                                ((E8 *) &sMemoCharacterList)[(s32) characterRow].w =
                                    ((E8 *) &sMemoCharacterList)[(s32) characterRow].w | 4;
                                sMemoWork.mode            = 0x10;
                                characterIndex            = (sMemoCharacterList.base + button) - 0x2F;
                                sMemoCharacterPage.unk_60 = characterIndex;
                                Memo_MarkCharacterRead((u32) (((E8 *) &sMemoCharacterList)[(s32) characterIndex].w << 0x14) >>
                                                       0x17);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x35:
                        case 0x36:
                        case 0x37:
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x82);
                            sMemoCharacterPage.unk_60  = -1;
                            sMemoCharacterPage.lo      = button - 0x35;
                            sMemoCharacterPage.b8      = 0;
                            sMemoCharacterView.unk_224 = (s32) (sMemoCharacterView.unk_224 & ~0x20000);
                            Memo_ClearCharacterMarks();
                            Memo_SortList(sMemoCharacterPage.lo);
                            Memo_RedrawCharacterNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x38:
                        case 0x39:
                            Sound_PlaySe(0x88);
                            sMemoTopicList.sel = (s32) ((sMemoTopicList.sel & ~0xFF) | (u8) button);
                            if (Memo_ScrollOneStep(button, &sMemoTopicScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x3A:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoTopicScroll);
                            break;
                        case 0x3B:
                        case 0x3C:
                            Sound_PlaySe(0x88);
                            sMemoTopicText.unk_8 = (s32) ((sMemoTopicText.unk_8 & ~0xFF) | (u8) button);
                            if (Memo_ScrollOneStep(button, &sMemoTopicText) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x3D:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoTopicText);
                            break;
                        case 0x3E:
                        case 0x3F:
                        case 0x40:
                        case 0x41:
                        case 0x42:
                        case 0x43:
                            repeatDelay = 0xFFFF;
                            if (((u32) (((E8 *) &sMemoTopicList)[(s32) ((sMemoTopicList.base + button) - 0x3E)].w << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearTopicMarks();
                                topicRow                                   = (sMemoTopicList.base + button) - 0x3E;
                                ((E8 *) &sMemoTopicList)[(s32) topicRow].w = ((E8 *) &sMemoTopicList)[(s32) topicRow].w | 4;
                                sMemoWork.mode                             = 0x40;
                                topicIndex                                 = (sMemoTopicList.base + button) - 0x3E;
                                sMemoTopicPage.unk_60                      = topicIndex;
                                Memo_MarkTopicRead((u32) (((E8 *) &sMemoTopicList)[(s32) topicIndex].w << 0x14) >> 0x17);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x44:
                        case 0x45:
                        case 0x46:
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x82);
                            sMemoTopicPage.unk_60 = -1;
                            sMemoTopicPage.lo     = button - 0x41;
                            sMemoTopicPage.b8     = 0;
                            sMemoTopicText.unk_14 = (s32) (sMemoTopicText.unk_14 & ~1);
                            Memo_ClearTopicMarks();
                            Memo_SortList(sMemoTopicPage.lo);
                            Memo_RedrawTopicNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x47:
                        case 0x48:
                            Sound_PlaySe(0x88);
                            sMemoMonsterList.sel = (s32) ((sMemoMonsterList.sel & ~0xFF) | (u8) button);
                            if (Memo_ScrollOneStep(button, &sMemoMonsterScroll) == 0) {
                                repeatDelay = 0xFFFF;
                            }
                            break;
                        case 0x49:
                            repeatDelay = 0xFFFF;
                            Memo_DragScrollbar(&tp, &sMemoMonsterScroll);
                            break;
                        case 0x4A:
                        case 0x4B:
                        case 0x4C:
                        case 0x4D:
                        case 0x4E:
                        case 0x4F:
                            repeatDelay = 0xFFFF;
                            if (((u32) (((E8 *) &sMemoMonsterList)[(s32) ((sMemoMonsterList.base + button) - 0x4A)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMonsterMarks();
                                monsterRow = (sMemoMonsterList.base + button) - 0x4A;
                                ((E8 *) &sMemoMonsterList)[(s32) monsterRow].w =
                                    ((E8 *) &sMemoMonsterList)[(s32) monsterRow].w | 4;
                                sMemoWork.mode          = 0x100;
                                monsterIndex            = (sMemoMonsterList.base + button) - 0x4A;
                                sMemoMonsterPage.unk_20 = monsterIndex;
                                Memo_MarkMonsterRead((u32) (((E8 *) &sMemoMonsterList)[(s32) monsterIndex].w << 0x14) >> 0x17);
                                sMemoMonsterPage.f9 = 0;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x50:
                        case 0x51:
                        case 0x52:
                            repeatDelay = 0xFFFF;
                            Sound_PlaySe(0x82);
                            sMemoMonsterPage.unk_20 = -1;
                            sMemoMonsterPage.lo     = button - 0x4A;
                            sMemoMonsterPage.b8     = 0;
                            sMemoMonsterView.b0     = 0;
                            Memo_ClearMonsterMarks();
                            Memo_SortList(sMemoMonsterPage.lo);
                            Memo_RedrawMonsterNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x53:
                            if (sMemoMonsterPage.unk_20 != -1) {
                                monsterData =
                                    M2C_FIELD(gGameData, s32 *, 4) + 8 +
                                    (((u32) (((E8 *) &sMemoMonsterList)[(s32) sMemoMonsterPage.unk_20].w << 0x14) >> 0x17)
                                     << 5);
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x66);
                                if (M2C_FIELD(monsterData, u16 *, 0xA) == 0) {
                                    sMemoMonsterPage.f9 = (sMemoMonsterPage.f9 + 1) & 1;
                                } else {
                                    ((B3db6 *) (sMemoMonsterScroll + 0x16))->f9++;
                                    if (sMemoMonsterPage.f9 == 3) {
                                        sMemoMonsterPage.f9 = 0;
                                    }
                                }
                            }
                            break;
                        case 0x56:
                        case 0x57:
                        case 0x58:
                        case 0x59:
                        case 0x5A:
                        case 0x5B:
                        case 0x5C:
                            if (sMemoMonsterPage.unk_20 != -1) {
                                Sound_PlaySe(0x87);
                                sMemoMonsterView.v = button;
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMonsterView.v = 0;
                                } else {
                                    sMemoMonsterView.v = button;
                                    Memo_ShowDetailPopup(button - 0x55, 0);
                                    sMemoMonsterView.v = 0;
                                }
                            }
                            break;
                        case 0x54:
                        case 0x55:
                            if (sMemoMonsterPage.unk_20 != -1) {
                                unitTypeTable = M2C_FIELD(gGameData, s32 *, 4) + 8;
                                monsterType =
                                    (u32) (((E8 *) &sMemoMonsterList)[(s32) sMemoMonsterPage.unk_20].w << 0x14) >> 0x17;
                                Sound_PlaySe(0x87);
                                sMemoMonsterView.v = button;
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMonsterView.v = 0;
                                } else {
                                    sMemoMonsterView.v = button;
                                    traitBits          = *(s32 *) (unitTypeTable + (monsterType << 5));
                                    if (button == 0x54) {
                                        Memo_ShowDetailPopup(((u32) (traitBits << 0x12) >> 0x1C) + 8, 0);
                                    } else {
                                        Memo_ShowDetailPopup(((u32) (traitBits << 8) >> 0x1D) + 0x10, 0);
                                    }
                                    sMemoMonsterView.v = 0;
                                }
                            }
                            break;
                        case 0x5D:
                        case 0x5E:
                            if (sMemoMonsterPage.unk_20 != -1) {
                                monsterData2 =
                                    M2C_FIELD(gGameData, s32 *, 4) + 8 +
                                    (((u32) (((E8 *) &sMemoMonsterList)[(s32) sMemoMonsterPage.unk_20].w << 0x14) >> 0x17)
                                     << 5);
                                Sound_PlaySe(0x87);
                                sMemoMonsterView.v = button;
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMonsterView.v = 0x65;
                                } else {
                                    sMemoMonsterView.v = button;
                                    if (button == 0x5D) {
                                        if (M2C_FIELD(monsterData2, u16 *, 8) != 0) {
                                            Memo_ShowDetailPopup(button - 0x54, 1);
                                        }
                                    } else if (M2C_FIELD(monsterData2, u16 *, 0xA) != 0) {
                                        Memo_ShowDetailPopup(button - 0x54, 2);
                                    }
                                    sMemoMonsterView.v = 0x65;
                                }
                            }
                            break;
                        case 0x22:
                        case 0x23:
                        case 0x24:
                        case 0x25:
                            if (sMemoWork.mode == 2) {
                                repeatDelay = 0xFFFF;
                                Sound_PlaySe(0x87);
                                sMemoMissionPage.unk_2 =
                                    (u16) ((sMemoMissionPage.unk_2 & ~0x1FE) | ((u32) ((u16) button << 0x18) >> 0x17));
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoMissionPage.unk_2 = (u16) ((sMemoMissionPage.unk_2 & ~0x1FE) | 0xCA);
                                } else {
                                    itemId = M2C_FIELD((button + (sMemoMissionRecords + (sMemoMissionPage.unk_0 * 0x14))),
                                                       u8 *, -0x1A);
                                    if (itemId != 0) {
                                        Memo_ShowDetailPopup(itemId, 3);
                                    }
                                    sMemoMissionPage.unk_2 = (u16) ((sMemoMissionPage.unk_2 & 0xFFFFFE01) | 0xCA);
                                }
                            }
                            break;
                        case 0x5F:
                        case 0x60:
                        case 0x61:
                        case 0x62:
                        case 0x63:
                        case 0x64:
                            if (sMemoWork.mode == 4) {
                                Sound_PlaySe(0x87);
                                sMemoRankPage.unk_16 =
                                    (u16) ((sMemoRankPage.unk_16 & 0xFFFFFE01) | ((u32) ((u16) button << 0x18) >> 0x17));
                                Memo_HighlightStatRow((sMemoRankPage.unk_1 + button) - 0x5F);
                                if (Memo_WaitButtonRelease(button) == 0) {
                                    sMemoRankPage.unk_16 = (u16) ((sMemoRankPage.unk_16 & 0xFFFFFE01) | 0xCA);
                                    Memo_ResetRowPalettes();
                                } else {
                                    Memo_ShowDetailPopup((sMemoRankPage.unk_1 + button) - 0x5F, 4);
                                    sMemoRankPage.unk_16 = (u16) ((sMemoRankPage.unk_16 & 0xFFFFFE01) | 0xCA);
                                    Memo_ResetRowPalettes();
                                }
                            }
                            break;
                    }
                    if (repeatDelay == 0xFFFF) {
                        touchHeld = 1;
                    }
                } else {
                    if (repeatDelay > 0) {
                        touchHeld = 1;
                        repeatDelay -= 1;
                    } else {
                        touchHeld = 0;
                    }
                }
            }
        } else {
            ResetSel();
            repeatDelay = 0x10;
            touchHeld   = 0;
        }
    }
}
