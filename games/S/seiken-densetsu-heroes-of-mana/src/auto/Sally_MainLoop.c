/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 f3 : 8;
    u32 pad11 : 8;
    u32 f19 : 4;
    u32 f23 : 3;
    u32 f26 : 2;
    u32 b28 : 1;
    u32 b29 : 1;
    u32 pad30 : 2;
    u32 g0 : 15;
    u32 g15 : 1;
    u32 gpad : 16;
} Flags;
typedef struct {
    u8 pad[0x200];
    u16 a;
    u16 b;
} Slot;
typedef struct {
    u8 pad[0x200];
    u16 a;
    u16 st : 2;
    u16 rest : 14;
} Slot2;
typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

M2C_UNK TP_RequestSamplingAsync();                  /* extern */
s32 TP_WaitCalibratedResult();                 /* extern */
M2C_UNK Sound_PlaySe();                     /* extern */
s32 TP_GetUserInfo();                       /* extern */
M2C_UNK TP_SetCalibrateParam();                   /* extern */
s32 Sally_IsSelectedUnitValid();                          /* extern */
s32 Sally_HasSelectedUnit();                          /* extern */
M2C_UNK Sally_FadeIn(); /* extern */
M2C_UNK Sally_FadeOut(); /* extern */
M2C_UNK Sally_RunFrame();                      /* extern */
s32 Sally_WaitButtonRelease();                       /* extern */
M2C_UNK Sally_ShowIntroMessage();                      /* extern */
u32 Sally_HitTestButtons(); /* extern */
M2C_UNK Sally_ShowInfoPopupSub();          /* extern */
M2C_UNK Sally_ShowInfoPopupMain();          /* extern */
s32 Sally_ScrollItemListStep();                       /* extern */
s32 Sally_HasItemInCurrentSlot();                          /* extern */
M2C_UNK Sally_UnequipCurrentSlot();                      /* extern */
M2C_UNK Sally_EquipItemFromRow(s32);                      /* extern */
M2C_UNK Sally_DragItemScrollbar();                 /* extern */
M2C_UNK Sally_OpenItemListView();                      /* extern */
M2C_UNK Sally_ReloadItemListView();                      /* extern */
M2C_UNK Sally_RebuildItemList();               /* extern */
M2C_UNK Sally_ToggleItemInfo();                   /* extern */
M2C_UNK Sally_DragSkillScrollbar();                 /* extern */
s32 Sally_ScrollSkillListStep();                       /* extern */
M2C_UNK Sally_BuildHeroSkillList();                      /* extern */
s32 Sally_HasEquippedSkill();                          /* extern */
M2C_UNK Sally_UnequipSkill();                      /* extern */
M2C_UNK Sally_EquipSkillFromRow(s32);                      /* extern */
M2C_UNK Sally_ToggleSkillTypeInfo();                   /* extern */
M2C_UNK Sally_ToggleSkillInfo();                   /* extern */
s32 Sally_CountSelectedUnits();                          /* extern */
M2C_UNK Sally_RedrawMainScreen();                      /* extern */
M2C_UNK Sally_DrawUnitStatusScreen();                      /* extern */
M2C_UNK Sally_OpenUnitSelectView();                      /* extern */
M2C_UNK Sally_ClearSlotPressedBits();                      /* extern */
extern s32 data_02038534;
extern void *data_02038538;
extern M2C_UNK data_ov112_020e7664;
typedef struct {
    u8 pad[0x488];
    Flags fl;
} Ec588;
extern Ec588 data_ov112_020e7668;
extern M2C_UNK data_ov112_020e7a68;
extern M2C_UNK data_ov112_020e7afc;
extern M2C_UNK data_ov112_020e8864;
extern s32 data_ov112_020e9e90;

s32 Sally_MainLoop(void) {
    s32 sp18[2];
    TPData tp;
    s32 spC;
    s32 sp8;
    u8 *var_r1;
    s32 temp_r2_3;
    s32 temp_r4;
    s32 temp_r9_4;
    u32 var_r7;
    s32 var_r0;
    s32 var_r8;
    u16 temp_r1;
    u16 temp_r3;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_5;
    u32 temp_r0_6;
    u32 temp_r0_7;
    u32 temp_r0_8;
    u32 temp_r0_9;
    u32 temp_r2_2;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r2;
    void *temp_r9;
    void *temp_r9_2;
    void *temp_r9_3;

    if (TP_GetUserInfo(sp18) != 0) {
        TP_SetCalibrateParam(sp18);
    }
    if (M2C_FIELD(&data_ov112_020e7664, u8 *, 2) == 0) {
        Sally_ShowIntroMessage();
    }
    spC    = 0;
    var_r8 = 0x10;
loop_5:
    Sally_RunFrame();
    if (data_ov112_020e9e90 != 0) {
        return 1;
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (tp.touch == 1) {
        if (tp.validity == 0) {
            if (spC == 0) {
                if (var_r8 > 0) {
                    var_r8 -= 1;
                    spC = 1;
                } else {
                    spC = 0;
                }
                data_ov112_020e7668.fl.f26 = 0;
                var_r7 = Sally_HitTestButtons(tp.x, tp.y, 0, 0x78, data_ov112_020e7668.fl.b0, data_ov112_020e7668.fl.f3);
            loop_16:
                sp8 = 0;
                switch (var_r7) {                   /* switch 1 */
                    default:                            /* switch 1 */
                    case 0x23:                          /* switch 1 */
                    case 0x34:                          /* switch 1 */
                        break;
                    case 0x0:                           /* switch 1 */
                    case 0x1:                           /* switch 1 */
                    case 0x2:                           /* switch 1 */
                    case 0x3:                           /* switch 1 */
                    case 0x4:                           /* switch 1 */
                    case 0x5:                           /* switch 1 */
                    case 0x6:                           /* switch 1 */
                    case 0x7:                           /* switch 1 */
                    case 0x8:                           /* switch 1 */
                    case 0x9:                           /* switch 1 */
                    case 0xA:                           /* switch 1 */
                        data_ov112_020e7668.fl.g15 = 0;
                        var_r8                     = 0xFFFF;
                        temp_r9                    = (void *) ((u8 *) &data_ov112_020e8864 + (var_r7 * 0x204));
                        if (M2C_FIELD(temp_r9, u16 *, 0x200) != 0xFFFF) {
                            Sally_ClearSlotPressedBits();
                            if (M2C_FIELD(&data_ov112_020e7664, u8 *, 2) != 0) {
                                Sound_PlaySe(0x69);
                                M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) = (u16) M2C_FIELD(temp_r9, u16 *, 0x200);
                                data_ov112_020e7668.fl.b2                    = 1;
                                for (var_r0 = 0; var_r0 < 0xB; var_r0++) {
                                    ((Slot *) &data_ov112_020e8864)[var_r0].b &= ~3;
                                }
                                M2C_FIELD(temp_r9, u16 *, 0x202) = (u16) ((M2C_FIELD(temp_r9, u16 *, 0x202) & ~3) | 1);
                            } else {
                                switch (((Slot2 *) temp_r9)->st) {
                                    case 0:                 /* switch 2 */
                                        if (Sally_CountSelectedUnits() < (s32) data_02038534) {
                                            M2C_FIELD(temp_r9, u16 *, 0x202) =
                                                (u16) ((M2C_FIELD(temp_r9, u16 *, 0x202) & ~3) | 1);
                                        } else {
                                            Sound_PlaySe(0x67);
                                            data_ov112_020e7668.fl.g0                    = 0xB4;
                                            data_ov112_020e7668.fl.g15                   = 1;
                                            M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) = 0xFFFFU;
                                        }
                                        break;
                                    case 1:                 /* switch 2 */
                                        ((Slot2 *) temp_r9)->st = 0;
                                        break;
                                    case 2:
                                        break;
                                }
                                if (data_ov112_020e7668.fl.g15 == 0) {
                                    Sound_PlaySe(0x66);
                                    M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) = (u16) M2C_FIELD(temp_r9, u16 *, 0x200);
                                    data_ov112_020e7668.fl.b2                    = 1;
                                }
                            }
                        }
                        break;
                    case 0xB:                           /* switch 1 */
                    case 0xC:                           /* switch 1 */
                    case 0xD:                           /* switch 1 */
                    case 0xE:                           /* switch 1 */
                    case 0xF:                           /* switch 1 */
                    case 0x10:                          /* switch 1 */
                    case 0x11:                          /* switch 1 */
                    case 0x12:                          /* switch 1 */
                    case 0x13:                          /* switch 1 */
                    case 0x14:                          /* switch 1 */
                    case 0x15:                          /* switch 1 */
                        temp_r9_2 = (void *) ((u8 *) &data_ov112_020e8864 + (var_r7 * 0x204));
                        if (M2C_FIELD((temp_r9_2 - 0x1400), u16 *, -0x2C) != 0xFFFF) {
                            Sound_PlaySe(0x66);
                            Sally_ClearSlotPressedBits();
                            temp_r0 = (void *) ((u8 *) &data_ov112_020e8864 + ((var_r7 - 0xB) * 0x204));
                            M2C_FIELD(temp_r0, u16 *, 0x202) = (u16) (M2C_FIELD(temp_r0, u16 *, 0x202) | 4);
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                Sally_ClearSlotPressedBits();
                            } else {
                                M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) =
                                    (u16) M2C_FIELD((temp_r9_2 - 0x1400), u16 *, -0x2C);
                                data_ov112_020e7668.fl.b2 = 1;
                            }
                        }
                        break;
                    case 0x16:                          /* switch 1 */
                    case 0x17:                          /* switch 1 */
                    case 0x18:                          /* switch 1 */
                    case 0x19:                          /* switch 1 */
                    case 0x1A:                          /* switch 1 */
                    case 0x1B:                          /* switch 1 */
                    case 0x1C:                          /* switch 1 */
                    case 0x1D:                          /* switch 1 */
                    case 0x1E:                          /* switch 1 */
                    case 0x1F:                          /* switch 1 */
                    case 0x20:                          /* switch 1 */
                        temp_r9_3 = (void *) ((u8 *) &data_ov112_020e8864 + (var_r7 * 0x204));
                        if (M2C_FIELD((temp_r9_3 - 0x2A00), u16 *, -0x58) != 0xFFFF) {
                            Sound_PlaySe(0x66);
                            Sally_ClearSlotPressedBits();
                            temp_r0_2 = (void *) ((u8 *) &data_ov112_020e8864 + ((var_r7 - 0x16) * 0x204));
                            M2C_FIELD(temp_r0_2, u16 *, 0x202) = (u16) (M2C_FIELD(temp_r0_2, u16 *, 0x202) | 8);
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                Sally_ClearSlotPressedBits();
                            } else {
                                M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) =
                                    (u16) M2C_FIELD((temp_r9_3 - 0x2A00), u16 *, -0x58);
                                data_ov112_020e7668.fl.b2 = 1;
                                Sally_FadeOut(-0x10, 1, 1);
                                Sally_OpenItemListView();
                                data_ov112_020e7668.fl.b1 = 1;
                                Sally_RedrawMainScreen();
                                Sally_DrawUnitStatusScreen();
                                Sally_FadeIn(-0x10, 1, 1);
                            }
                        }
                        break;
                    case 0x21:                          /* switch 1 */
                        data_ov112_020e7668.fl.b29 = 1;
                        if (Sally_WaitButtonRelease(var_r7) == 0) {
                            data_ov112_020e7668.fl.b29 = 0;
                            break;
                        }
                        data_ov112_020e7668.fl.b29 = 0;
                        if (Sally_HasSelectedUnit() == 1) {
                            if (M2C_FIELD(&data_ov112_020e7664, u8 *, 2) == 0) {
                                Sound_PlaySe(0x85);
                            } else {
                                Sound_PlaySe(0x66);
                            }
                            return 0;
                        }
                        Sound_PlaySe(0x6B);
                        Sally_ShowInfoPopupMain(0, 0xA);
                        break;
                    case 0x22:                          /* switch 1 */
                        Sound_PlaySe(0x68);
                        var_r8                    = 0xFFFF;
                        data_ov112_020e7668.fl.b0 = (data_ov112_020e7668.fl.b0 + 1) & 1;
                        break;
                    case 0x3B:                          /* switch 1 */
                        Sound_PlaySe(0x89);
                        Sally_ClearSlotPressedBits();
                        data_ov112_020e7668.fl.b28 = 1;
                        if (Sally_WaitButtonRelease(var_r7) == 0) {
                            Sally_ClearSlotPressedBits();
                            data_ov112_020e7668.fl.b28 = 0;
                        } else {
                            Sally_FadeOut(-0x10, 1, 1);
                            Sally_OpenUnitSelectView();
                            data_ov112_020e7668.fl.b1 = 1;
                            Sally_FadeIn(-0x10, 1, 1);
                        }
                        break;
                    case 0x37:                          /* switch 1 */
                    case 0x38:                          /* switch 1 */
                    case 0x39:                          /* switch 1 */
                        temp_r9_4 = var_r7 - 0x37;
                        if (data_ov112_020e7668.fl.f23 != temp_r9_4) {
                            var_r8 = 0xFFFF;
                            Sound_PlaySe(0x81);
                            data_ov112_020e7668.fl.f23 = temp_r9_4;
                            data_ov112_020e7668.fl.b1  = 1;
                            Sally_ReloadItemListView();
                        }
                        break;
                    case 0x3A:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        if ((M2C_FIELD(&data_ov112_020e7664, u8 *, 3) != 0) && (data_ov112_020e7668.fl.f23 != 3)) {
                            Sound_PlaySe(0x81);
                            data_ov112_020e7668.fl.f23 = 3;
                            data_ov112_020e7668.fl.b1  = 1;
                            Sally_BuildHeroSkillList();
                        }
                        break;
                    case 0x3C:                          /* switch 1 */
                    case 0x3D:                          /* switch 1 */
                    case 0x3E:                          /* switch 1 */
                    case 0x3F:                          /* switch 1 */
                    case 0x40:                          /* switch 1 */
                    case 0x41:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        Sound_PlaySe(0x82);
                        data_ov112_020e7668.fl.f19 = var_r7 - 0x3C;
                        data_ov112_020e7668.fl.b1  = 1;
                        Sally_RebuildItemList(1);
                        break;
                    case 0x42:                          /* switch 1 */
                    case 0x43:                          /* switch 1 */
                    case 0x44:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        Sound_PlaySe(0x82);
                        data_ov112_020e7668.fl.f19 = var_r7 - 0x3C;
                        data_ov112_020e7668.fl.b1  = 1;
                        Sally_RebuildItemList(1);
                        break;
                    case 0x45:                          /* switch 1 */
                        Sound_PlaySe(0x88);
                        data_ov112_020e7668.fl.f26 = 1;
                        if (Sally_ScrollItemListStep(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x46:                          /* switch 1 */
                        Sound_PlaySe(0x88);
                        data_ov112_020e7668.fl.f26 = 2;
                        if (Sally_ScrollItemListStep(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x47:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        Sally_DragItemScrollbar(&tp);
                        break;
                    case 0x57:                          /* switch 1 */
                        Sound_PlaySe(0x88);
                        data_ov112_020e7668.fl.f26 = 1;
                        if (Sally_ScrollSkillListStep(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x58:                          /* switch 1 */
                        Sound_PlaySe(0x88);
                        data_ov112_020e7668.fl.f26 = 2;
                        if (Sally_ScrollSkillListStep(var_r7) == 0) {
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x59:                          /* switch 1 */
                        var_r8 = 0xFFFF;
                        Sally_DragSkillScrollbar(&tp);
                        break;
                    case 0x48:                          /* switch 1 */
                    case 0x49:                          /* switch 1 */
                    case 0x4A:                          /* switch 1 */
                    case 0x4B:                          /* switch 1 */
                    case 0x4C:                          /* switch 1 */
                        if (((u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                              (((var_r7 - 0x48) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                             0x10) != 0) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD64) =
                                (s32) ((var_r7 - 0x48) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD64) = 0x78;
                            } else {
                                Sally_ShowInfoPopupMain(var_r7 - 0x48, 6);
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD64) = 0x78;
                            }
                        }
                        break;
                    case 0x35:                          /* switch 1 */
                        if (((u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                              (((var_r7 - 0x35) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                             0x10) == 0xFFFF) {
                            M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD48) = 0xFFFF;
                            if (Sally_HasItemInCurrentSlot() != 0) {
                                Sound_PlaySe(0x83);
                            } else {
                                Sound_PlaySe(0x67);
                            }
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD48) = 0;
                                data_ov112_020e7668.fl.b1                     = 1;
                            } else {
                                Sally_UnequipCurrentSlot();
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD48) = 0;
                                data_ov112_020e7668.fl.b1                     = 1;
                            }
                        } else {
                            var_r7 = Sally_HitTestButtons(tp.x, tp.y, 0x37, 0x78, data_ov112_020e7668.fl.b0,
                                                          data_ov112_020e7668.fl.f3);
                            sp8    = 1;
                        }
                        break;
                    case 0x36:                          /* switch 1 */
                        if (((u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                              (((var_r7 - 0x36) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                             0x10) == 0xFFFF) {
                            M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD48) = 0xFFFF;
                            if (Sally_HasEquippedSkill() != 0) {
                                Sound_PlaySe(0x84);
                            } else {
                                Sound_PlaySe(0x67);
                            }
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD48) = 0;
                                data_ov112_020e7668.fl.b1                     = 1;
                            } else {
                                Sally_UnequipSkill();
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD48) = 0;
                                data_ov112_020e7668.fl.b1                     = 1;
                            }
                        } else {
                            var_r7 = Sally_HitTestButtons(tp.x, tp.y, 0x37, 0x78, data_ov112_020e7668.fl.b0,
                                                          data_ov112_020e7668.fl.f3);
                            sp8    = 1;
                        }
                        break;
                    case 0x4D:                          /* switch 1 */
                    case 0x4E:                          /* switch 1 */
                    case 0x4F:                          /* switch 1 */
                    case 0x50:                          /* switch 1 */
                    case 0x51:                          /* switch 1 */
                        temp_r0_3 = (u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                     (((var_r7 - 0x4D) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_3 != 0xFFFF) && (temp_r0_3 != 0)) {
                            Sound_PlaySe(0x66);
                            Sally_ToggleItemInfo((var_r7 - 0x4D) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x52:                          /* switch 1 */
                    case 0x53:                          /* switch 1 */
                    case 0x54:                          /* switch 1 */
                    case 0x55:                          /* switch 1 */
                    case 0x56:                          /* switch 1 */
                        temp_r0_4 = (u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                     (((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_4 != 0xFFFF) && (temp_r0_4 != 0)) {
                            Sound_PlaySe(0x83);
                            M2C_FIELD(&data_ov112_020e7afc, s8 *, 0xD57) =
                                (s8) ((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7afc, s8 *, 0xD57) = 0x78;
                            } else {
                                if (((u32) *
                                         (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                  (((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                     0x10) != 0) {
                                    Sally_EquipItemFromRow((var_r7 - 0x52) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                                }
                                M2C_FIELD(&data_ov112_020e7afc, s8 *, 0xD57) = 0x78;
                            }
                        }
                        break;
                    case 0x24:                          /* switch 1 */
                    case 0x25:                          /* switch 1 */
                    case 0x26:                          /* switch 1 */
                    case 0x27:                          /* switch 1 */
                    case 0x28:                          /* switch 1 */
                    case 0x29:                          /* switch 1 */
                    case 0x2A:                          /* switch 1 */
                    case 0x2C:                          /* switch 1 */
                    case 0x2D:                          /* switch 1 */
                        if (Sally_IsSelectedUnitValid() != 0) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7668, s8 *, 0x483) = (s8) (var_r7 - 0x24);
                            data_ov112_020e7668.fl.b2                    = 1;
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7668, s8 *, 0x483) = 0xB;
                                data_ov112_020e7668.fl.b2                    = 1;
                            } else {
                                Sally_ShowInfoPopupSub(var_r7 - 0x24, 0);
                            }
                        }
                        break;
                    case 0x2B:                          /* switch 1 */
                        if ((Sally_IsSelectedUnitValid() != 0) && (M2C_FIELD(&data_ov112_020e7664, u8 *, 3) != 0)) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7668, s8 *, 0x483) = (s8) (var_r7 - 0x24);
                            data_ov112_020e7668.fl.b2                    = 1;
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7668, s8 *, 0x483) = 0xB;
                                data_ov112_020e7668.fl.b2                    = 1;
                            } else {
                                Sally_ShowInfoPopupSub(var_r7 - 0x24, 0);
                            }
                        }
                        break;
                    case 0x2E:                          /* switch 1 */
                    case 0x2F:                          /* switch 1 */
                    case 0x30:                          /* switch 1 */
                        if ((Sally_IsSelectedUnitValid() != 0) &&
                            (M2C_FIELD((var_r7 + ((M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) * 0x34) +
                                                  M2C_FIELD(data_02038538, s32 *, 0x24))),
                                       u8 *, -0x22) != 0)) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = (s8) (var_r7 - 0x2A);
                            data_ov112_020e7668.fl.b2                    = 1;
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = 0xB;
                                data_ov112_020e7668.fl.b2                    = 1;
                            } else {
                                Sally_ShowInfoPopupSub(var_r7 - 0x2E, 1);
                            }
                        }
                        break;
                    case 0x32:                          /* switch 1 */
                        if ((Sally_IsSelectedUnitValid() != 0) &&
                            (M2C_FIELD((M2C_FIELD(data_02038538, s32 *, 4) +
                                        (((u32) (*(u32 *) (M2C_FIELD(data_02038538, s32 *, 0x24) +
                                                           (M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) * 0x34))
                                                 << 0x15) >>
                                          0x17)
                                         << 5)),
                                       u8 *, 0x16) != 0)) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = 8;
                            data_ov112_020e7668.fl.b2                    = 1;
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = 0xB;
                                data_ov112_020e7668.fl.b2                    = 1;
                            } else {
                                Sally_ShowInfoPopupSub(var_r7 - 0x32, 3);
                            }
                        }
                        break;
                    case 0x33:                          /* switch 1 */
                        if ((Sally_IsSelectedUnitValid() != 0) &&
                            (M2C_FIELD((M2C_FIELD(data_02038538, s32 *, 4) +
                                        (((u32) (*(u32 *) (M2C_FIELD(data_02038538, s32 *, 0x24) +
                                                           (M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) * 0x34))
                                                 << 0x15) >>
                                          0x17)
                                         << 5)),
                                       u8 *, 0x17) != 0)) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = 9;
                            data_ov112_020e7668.fl.b2                    = 1;
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = 0xB;
                                data_ov112_020e7668.fl.b2                    = 1;
                            } else {
                                Sally_ShowInfoPopupSub(var_r7 - 0x33, 4);
                            }
                        }
                        break;
                    case 0x31:                          /* switch 1 */
                        if ((Sally_IsSelectedUnitValid() != 0) && (M2C_FIELD(&data_ov112_020e7664, u8 *, 3) != 0)) {
                            temp_r2_3 =
                                (M2C_FIELD(&data_ov112_020e7a68, u16 *, 0x80) * 0x34) + M2C_FIELD(data_02038538, s32 *, 0x24);
                            if ((M2C_FIELD(temp_r2_3, u16 *, 0x16) != 0) &&
                                (((u32) (M2C_FIELD(temp_r2_3, s32 *, 8) << 0x1C) >> 0x1C) != 0)) {
                                Sound_PlaySe(0x87);
                                M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = 7;
                                data_ov112_020e7668.fl.b2                    = 1;
                                if (Sally_WaitButtonRelease(var_r7) == 0) {
                                    M2C_FIELD(&data_ov112_020e7668, s8 *, 0x484) = 0xB;
                                    data_ov112_020e7668.fl.b2                    = 1;
                                } else {
                                    Sally_ShowInfoPopupSub(var_r7 - 0x31, 2);
                                }
                            }
                        }
                        break;
                    case 0x5D:                          /* switch 1 */
                    case 0x5E:                          /* switch 1 */
                    case 0x5F:                          /* switch 1 */
                        temp_r0_5 = (u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                     (((var_r7 - 0x5D) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_5 != 0xFFFF) && (temp_r0_5 != 0)) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD60) =
                                (s32) ((var_r7 - 0x5D) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD60) = 0x78;
                            } else {
                                Sally_ShowInfoPopupMain(var_r7 - 0x5D, 7);
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD60) = 0x78;
                            }
                        }
                        break;
                    case 0x60:                          /* switch 1 */
                    case 0x61:                          /* switch 1 */
                    case 0x62:                          /* switch 1 */
                        temp_r0_6 = (u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                     (((var_r7 - 0x60) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_6 != 0xFFFF) && (temp_r0_6 != 0)) {
                            Sound_PlaySe(0x87);
                            M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD5C) =
                                (s32) ((var_r7 - 0x60) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD5C) = 0x78;
                            } else {
                                Sally_ShowInfoPopupMain(var_r7 - 0x60, 8);
                                M2C_FIELD(&data_ov112_020e7afc, s32 *, 0xD5C) = 0x78;
                            }
                        }
                        break;
                    case 0x63:                          /* switch 1 */
                    case 0x64:                          /* switch 1 */
                    case 0x65:                          /* switch 1 */
                        temp_r0_7 = (u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                     (((var_r7 - 0x63) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_7 != 0xFFFF) && (temp_r0_7 != 0)) {
                            Sound_PlaySe(0x66);
                            Sally_ToggleSkillTypeInfo((var_r7 - 0x63) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x66:                          /* switch 1 */
                    case 0x67:                          /* switch 1 */
                    case 0x68:                          /* switch 1 */
                        temp_r0_8 = (u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                     (((var_r7 - 0x66) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_8 != 0xFFFF) && (temp_r0_8 != 0)) {
                            Sound_PlaySe(0x66);
                            Sally_ToggleSkillInfo((var_r7 - 0x66) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            var_r8 = 0xFFFF;
                        }
                        break;
                    case 0x5A:                          /* switch 1 */
                    case 0x5B:                          /* switch 1 */
                    case 0x5C:                          /* switch 1 */
                        temp_r0_9 = (u32) * (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                     (((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                    0x10;
                        if ((temp_r0_9 != 0xFFFF) && (temp_r0_9 != 0)) {
                            Sound_PlaySe(0x84);
                            M2C_FIELD(&data_ov112_020e7afc, s8 *, 0xD58) =
                                (s8) ((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                            if (Sally_WaitButtonRelease(var_r7) == 0) {
                                M2C_FIELD(&data_ov112_020e7afc, s8 *, 0xD58) = 0x78;
                            } else {
                                if (((u32) *
                                         (u32 *) ((u8 *) &data_ov112_020e7afc +
                                                  (((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52)) * 4)) >>
                                     0x10) != 0) {
                                    Sally_EquipSkillFromRow((var_r7 - 0x5A) + M2C_FIELD(&data_ov112_020e7afc, u8 *, 0xD52));
                                    Sally_BuildHeroSkillList();
                                }
                                M2C_FIELD(&data_ov112_020e7afc, s8 *, 0xD58) = 0x78;
                            }
                        }
                        break;
                }
                if (var_r8 == 0xFFFF) {
                    spC = 1;
                }
                if (sp8 == 0) {
                    goto loop_5;
                }
                goto loop_16;
            } else {
                if (var_r8 <= 0) {
                    spC = 0;
                } else {
                    var_r8 -= 1;
                    spC = 1;
                }
                goto loop_5;
            }
        } else {
            goto loop_5;
        }
    } else {
        var_r8                     = 0x10;
        spC                        = 0;
        data_ov112_020e7668.fl.f26 = 0;
        goto loop_5;
    }
}
