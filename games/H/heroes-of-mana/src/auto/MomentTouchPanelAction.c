/* compiler: 2.0/sp1p5 -flag no-opt_propagation -profile */
#include "m2c.h"

M2C_UNK AreaAZtoObjAZ();                /* extern */
M2C_UNK AreaMapScreenXYtoAreaXY();  /* extern */
M2C_UNK CallOtherPersonProgramOnStandAlone(); /* extern */
M2C_UNK ChangeSelObjIcon();                         /* extern */
s32 CheckTouchMesFrame();          /* extern */
M2C_UNK ChgIconButton();                /* extern */
M2C_UNK DeleteUnitStatusParam();                    /* extern */
void *GetAooBySelectLittleNo();                     /* extern */
void *GetAooByUnitno();                          /* extern */
void *GetShipAooSt();                            /* extern */
M2C_UNK KeepTouchPanelAction();                     /* extern */
M2C_UNK PutK_UNITstatus();              /* extern */
M2C_UNK ResetUnitSelect();               /* extern */
void Ring_SoundEffect(s32);
s32 SearchAXAZnowTouch();                   /* extern */
void *SearchXYforObj();                     /* extern */
M2C_UNK SelectOneRace();                         /* extern */
M2C_UNK SelectUnitInAreaMap();                      /* extern */
M2C_UNK SetCameraObject();           /* extern */
M2C_UNK SetNow3Dhata();                          /* extern */
M2C_UNK __PROFILE_ENTRY();                 /* extern */
M2C_UNK __PROFILE_EXIT();                    /* extern */
M2C_UNK changeAreaCenterPos();              /* extern */
M2C_UNK changeToModeOfGetSomeUNIT();                /* extern */
s32 getComIcon();                      /* extern */
u16 getComIconRect(void *p, s32 x, s32 y, u32 lo, u32 hi);
extern void *data_ov000_02051548;
extern void *data_ov000_0205154c;
extern M2C_UNK data_ov003_020aae9c;
extern u8 data_ov003_020b0cf0[];
extern u8 data_ov003_020b0dd8[];
extern M2C_UNK data_ov003_020b6430;

s32 MomentTouchPanelAction(void) {
    s32 arg6;
    s32 arg5;
    s32 arg4;
    s32 unksp4;
    M2C_UNK var_r0;
    s32 temp_r0;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r4;
    s32 var_r4;
    u32 temp_r0_11;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 var_r1;
    void *temp_r0_10;
    void *temp_r0_12;
    void *temp_r0_2;
    void *temp_r0_3;
    void *temp_r0_4;
    void *temp_r0_6;
    void *temp_r0_8;
    void *temp_r0_9;
    void *temp_r1_4;
    void *temp_r1_5;
    void *temp_r1_6;
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3;
    void *temp_r3_2;

    if (getComIconRect(M2C_FIELD(data_ov000_02051548, s32 *, 0x78C), M2C_FIELD(data_ov000_0205154c, s16 *, 0x28),
                       M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A), 0xFFB7, 0xFFB7) == 0xFFB7) {
        M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0xC0);
        M2C_FIELD(data_ov000_02051548, s32 *, 0x18) =
            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x18) & ~0xC0000) | 0x40000);
        ChgIconButton(0xFFB7, 0x2F);
        return 0;
    } else if (getComIconRect(M2C_FIELD(data_ov000_02051548, s32 *, 0x78C), M2C_FIELD(data_ov000_0205154c, s16 *, 0x28),
                              M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A), 0xFFB6, 0xFFB6) == 0xFFB6) {
        M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x100);
        M2C_FIELD(data_ov000_02051548, s32 *, 0x18) =
            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x18) & ~0xC0000) | 0x40000);
        ChgIconButton(0xFFB6, 0x2D);
        return 0;
    } else {
        var_r4 = getComIcon(M2C_FIELD(data_ov000_02051548, s32 *, 0x78C), M2C_FIELD(data_ov000_0205154c, s16 *, 0x28),
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A));
        if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 0x16) >> 0x1C) == 2) {
            KeepTouchPanelAction();
            return 0;
        }
        temp_r0 = getComIconRect(M2C_FIELD(data_ov000_02051548, s32 *, 0x78C), M2C_FIELD(data_ov000_0205154c, s16 *, 0x28),
                                 M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A), 0xFFB2, 0xFFB2);
        if (temp_r0 == 0xFFB2) {
            var_r4 = temp_r0;
        }
        switch (var_r4) {
            case 0xFFB1:
            case 0xFFB2:
                temp_r0_4 = GetAooByUnitno(M2C_FIELD(M2C_FIELD(&data_ov003_020b6430, void **, 8), s16 *, 0x72));
                if (temp_r0_4 == NULL) {
                    break;
                }
                {
                    ResetUnitSelect();
                    Ring_SoundEffect(0x69);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                        (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                               ((u32) (M2C_FIELD(temp_r0_4, u8 *, 0x38) << 0x18) >> 6));
                    M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                        (s8) ((u32) (M2C_FIELD((data_ov003_020b0cf0 +
                                                (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                               s32 *, 8)
                                     << 5) >>
                              0x1C);
                    M2C_FIELD(
                        (data_ov003_020b0cf0 + (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                        s32 *, 0xC) =
                        (s32) ((M2C_FIELD((data_ov003_020b0cf0 +
                                           (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                          s32 *, 0xC) &
                                ~0x30000) |
                               0x30000);
                    SetCameraObject(
                        data_ov003_020b0cf0 + (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110), 1);
                    M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x20) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                    if (var_r4 == 0xFFB2) {
                        temp_r1 = (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18;
                        if ((((u32) (M2C_FIELD((data_ov003_020b0cf0 + (temp_r1 * 0x110)), u16 *, 0x2C) << 0x1E) >> 0x1F) ==
                             0) ||
                            (temp_r1_2 =
                                 (u32) (M2C_FIELD(*(void **) (data_ov003_020b0dd8 + (temp_r1 * 0x110)), s32 *, 4) * 2) >> 0x1F,
                             (temp_r1_2 != 0))) {
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x18) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x18) & 0xFFFE01FF) | 0x200);
                            ResetUnitSelect();
                            DeleteUnitStatusParam();
                        } else {
                            PutK_UNITstatus(0, temp_r1_2);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x18) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x18) & 0xFFFE01FF) | 0x400);
                        }
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x8000);
                    } else {
                        temp_r1_3 = (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18;
                        var_r1    = temp_r1_3 * 0x11;
                        if ((((u32) (M2C_FIELD((data_ov003_020b0cf0 + (temp_r1_3 * 0x110)), u16 *, 0x2C) << 0x1E) >> 0x1F) ==
                             0) ||
                            (var_r1 =
                                 (u32) (M2C_FIELD(*(void **) (data_ov003_020b0dd8 + (temp_r1_3 * 0x110)), s32 *, 4) * 2) >>
                                 0x1F,
                             (var_r1 != 0))) {
                            ResetUnitSelect();
                            DeleteUnitStatusParam();
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 0;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x140);
                        } else {
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x18000);
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 0;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x140);
                        }
                    }
                    break;
                    case 0xFFA4:                    /* switch 1 */
                        ResetUnitSelect();
                        Ring_SoundEffect(0x69);
                        SelectOneRace(M2C_FIELD(M2C_FIELD(&data_ov003_020b6430, void **, 8), s16 *, 0x72));
                        temp_r0_2 = GetAooBySelectLittleNo();
                        if (temp_r0_2 != NULL) {
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                                       ((u32) (M2C_FIELD(temp_r0_2, u8 *, 0x38) << 0x18) >> 6));
                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                                (s8) ((u32) (M2C_FIELD((data_ov003_020b0cf0 +
                                                        (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) *
                                                         0x110)),
                                                       s32 *, 8)
                                             << 5) >>
                                      0x1C);
                            M2C_FIELD((data_ov003_020b0cf0 +
                                       (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                      s32 *, 0xC) =
                                (s32) ((M2C_FIELD(
                                            (data_ov003_020b0cf0 +
                                             (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                            s32 *, 0xC) &
                                        ~0x30000) |
                                       0x30000);
                            M2C_FIELD(M2C_FIELD(&data_ov003_020b6430, void **, 8), u8 *, 0x3E) =
                                (u8) (M2C_FIELD(M2C_FIELD(&data_ov003_020b6430, void **, 8), u8 *, 0x3E) & ~0x80);
                            SetNow3Dhata((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18);
                            SelectUnitInAreaMap();
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x20) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 0;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x180);
                        }
                        break;
                    case 0xFFA2:                    /* switch 1 */
                        Ring_SoundEffect(0x66);
                        temp_r0_3 = M2C_FIELD(data_ov000_02051548, void **, 0x260);
                        if ((temp_r0_3 != NULL) && (((u32) (M2C_FIELD(temp_r0_3, s32 *, 0xC) << 0x16) >> 0x1B) != 0xA)) {
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x40);
                        }
                        break;
                    case 0xFFA3:                    /* switch 1 */
                        Ring_SoundEffect(0x68);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x8000);
                        M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x20) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                        break;
                    case 0xFFBB:                             /* switch 2 */
                        M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x20) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                        ResetUnitSelect();
                        break;
                    case 0xFFB4:                             /* switch 2 */
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x20) =
                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                        Ring_SoundEffect(0x66);
                        M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                        ResetUnitSelect();
                        DeleteUnitStatusParam();
                        changeToModeOfGetSomeUNIT();
                        SelectUnitInAreaMap();
                        ChangeSelObjIcon();
                        temp_r0_6 = GetAooBySelectLittleNo();
                        if (temp_r0_6 != NULL) {
                            Ring_SoundEffect(0x69);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                                       ((u32) (M2C_FIELD(temp_r0_6, u8 *, 0x38) << 0x18) >> 6));
                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                                (s8) ((u32) (M2C_FIELD((data_ov003_020b0cf0 +
                                                        (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) *
                                                         0x110)),
                                                       s32 *, 8)
                                             << 5) >>
                                      0x1C);
                            M2C_FIELD((data_ov003_020b0cf0 +
                                       (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                      s32 *, 0xC) =
                                (s32) ((M2C_FIELD(
                                            (data_ov003_020b0cf0 +
                                             (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                            s32 *, 0xC) &
                                        ~0x30000) |
                                       0x30000);
                            SetNow3Dhata((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18);
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                        }
                        break;
                    case 0xFFB5:                             /* switch 2 */
                        if (M2C_FIELD(data_ov000_02051548, s32 *, 0x210) == 0) {
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x20C) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x1E0) - 0x12C);
                            temp_r0_7 = M2C_FIELD(data_ov000_02051548, s32 *, 0x20C);
                            if (temp_r0_7 < 0) {
                                M2C_FIELD(data_ov000_02051548, s32 *, 0x20C) = (s32) (temp_r0_7 + 0x4B0);
                            }
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x210) = 0x20;
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                        }
                        break;
                    case 0xFFB3:                             /* switch 2 */
                        M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                        if (M2C_FIELD(data_ov000_02051548, s32 *, 0x210) == 0) {
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x20) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                            temp_r0_8 = GetShipAooSt((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0x14) >> 0x1C);
                            if (temp_r0_8 != NULL) {
                                ResetUnitSelect();
                                Ring_SoundEffect(0x69);
                                M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                    (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                                           ((u32) (M2C_FIELD(temp_r0_8, u8 *, 0x38) << 0x18) >> 6));
                                M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                                    (s8) ((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0x14) >> 0x1C);
                                M2C_FIELD((data_ov003_020b0cf0 +
                                           (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                          s32 *, 0xC) =
                                    (s32) ((M2C_FIELD(
                                                (data_ov003_020b0cf0 +
                                                 (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                                s32 *, 0xC) &
                                            ~0x30000) |
                                           0x30000);
                                if (((u32) (M2C_FIELD(temp_r0_8, u16 *, 0xA8) << 0x10) >> 0x1E) == 2) {
                                    CallOtherPersonProgramOnStandAlone(
                                        3, (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) << 0x1E) >> 0x1E, 1);
                                    if (M2C_FIELD(data_ov000_02051548, s32 *, 0x1D0) != 0) {
                                        M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                                                   ((u32) (M2C_FIELD(temp_r0_8, u8 *, 0x38) << 0x18) >> 6));
                                        M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                                            (s8) ((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0x14) >> 0x1C);
                                        M2C_FIELD(
                                            (data_ov003_020b0cf0 +
                                             (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                            s32 *, 0xC) =
                                            (s32) ((M2C_FIELD(
                                                        (data_ov003_020b0cf0 +
                                                         (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) *
                                                          0x110)),
                                                        s32 *, 0xC) &
                                                    ~0x30000) |
                                                   0x30000);
                                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x18000);
                                    }
                                } else {
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                        (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x18000);
                                }
                            }
                        }
                        break;
                    case 0xFFFF:
                    default:
                        if (M2C_FIELD(data_ov000_02051548, u16 *, 0x7AC) != 0) {
                            var_r0 = 1;
                        } else {
                            var_r0 = 0;
                        }
                        temp_r4 = CheckTouchMesFrame(var_r0, (u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x28),
                                                     (u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A));
                        if (M2C_FIELD(data_ov000_02051548, u16 *, 0x7AC) != 0) {
                            arg4   = (s32) (u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x28);
                            unksp4 = (s32) (u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A);
                            AreaMapScreenXYtoAreaXY(&arg4, &unksp4);
                            changeAreaCenterPos(arg4, unksp4);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x1D0) = 0;
                            Ring_SoundEffect(0x65);
                        } else {
                            temp_r0_9 = SearchXYforObj((u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x28),
                                                       (u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A));
                            if ((temp_r0_9 != NULL) && (temp_r4 != 1)) {
                                if ((M2C_FIELD(data_ov000_02051548, void **, 0x260) != NULL) &&
                                    (((u32) ((u32) (M2C_FIELD(temp_r0_9, s32 *, 8) << 5) >> 0x1C) >= 4U) ||
                                     (((u32) (M2C_FIELD(temp_r0_9, u16 *, 0x2C) << 0x1E) >> 0x1F) == 0))) {
                                    Ring_SoundEffect(0x66);
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                        (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x40);
                                    M2C_FIELD(data_ov000_02051548, s16 *, 0x458) = (s16) M2C_FIELD(temp_r0_9, s8 *, 0x60);
                                    M2C_FIELD(data_ov000_02051548, s16 *, 0x438) =
                                        (s16) M2C_FIELD(data_ov000_02051548, s16 *, 0x458);
                                    M2C_FIELD(data_ov000_02051548, s16 *, 0x45A) = (s16) M2C_FIELD(temp_r0_9, s8 *, 0x61);
                                    M2C_FIELD(data_ov000_02051548, s16 *, 0x43A) =
                                        (s16) M2C_FIELD(data_ov000_02051548, s16 *, 0x45A);
                                    M2C_FIELD(data_ov000_02051548, s16 *, 0x43C) = 0x7FE0;
                                    arg6 = (s32) M2C_FIELD(data_ov000_02051548, s16 *, 0x458);
                                    arg5 = (s32) M2C_FIELD(data_ov000_02051548, s16 *, 0x45A);
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x27C) = (s32) M2C_FIELD(temp_r0_9, s32 *, 0x40);
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x284) = (s32) M2C_FIELD(temp_r0_9, s32 *, 0x48);
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x280) = (s32) M2C_FIELD(temp_r0_9, s32 *, 0x44);
                                } else {
                                    goto block_75;
                                }
                            } else {
                            block_75:
                                if ((temp_r0_9 != NULL) && (temp_r4 != 1) &&
                                    (temp_r0_10 = M2C_FIELD(temp_r0_9, void **, 0xE8), (temp_r0_10 != NULL))) {
                                    if (((u32) (M2C_FIELD(temp_r0_10, s32 *, 4) * 2) >> 0x1F) == 0) {
                                        M2C_FIELD(data_ov000_02051548, s32 *, 0x20) =
                                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                                        Ring_SoundEffect(0x69);
                                        temp_r1_6  = data_ov003_020b0cf0 + (M2C_FIELD(temp_r0_9, u8 *, 0x38) * 0x110);
                                        temp_r0_11 = (u32) (M2C_FIELD(temp_r1_6, u16 *, 0x2C) << 0x1E) >> 0x1F;
                                        if (temp_r0_11 != 0) {
                                            ResetUnitSelect();
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                                                       ((u32) (M2C_FIELD(temp_r0_9, u8 *, 0x38) << 0x18) >> 6));
                                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                                                (s8) ((u32) (M2C_FIELD(
                                                                 (data_ov003_020b0cf0 +
                                                                  (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >>
                                                                    0x18) *
                                                                   0x110)),
                                                                 s32 *, 8)
                                                             << 5) >>
                                                      0x1C);
                                            M2C_FIELD(
                                                (data_ov003_020b0cf0 +
                                                 (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18) * 0x110)),
                                                s32 *, 0xC) =
                                                (s32) ((M2C_FIELD(
                                                            (data_ov003_020b0cf0 +
                                                             (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >>
                                                               0x18) *
                                                              0x110)),
                                                            s32 *, 0xC) &
                                                        ~0x30000) |
                                                       0x30000);
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x1C) =
                                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x1C) | 0x40000000);
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x18000);
                                        } else {
                                            M2C_FIELD(temp_r1_6, s32 *, 0xC) =
                                                (s32) ((M2C_FIELD(temp_r1_6, s32 *, 0xC) & ~0x30000) | 0x30000);
                                        }
                                        M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                                    } else {
                                        goto block_85;
                                    }
                                } else {
                                block_85:
                                    temp_r0_12 = M2C_FIELD(data_ov000_02051548, void **, 0x260);
                                    if ((temp_r0_12 != NULL) &&
                                        (((u32) (M2C_FIELD(temp_r0_12, s32 *, 0xC) << 0x16) >> 0x1B) != 0xA)) {
                                        if (SearchAXAZnowTouch((u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x28),
                                                               (u16) M2C_FIELD(data_ov000_0205154c, s16 *, 0x2A)) == 1) {
                                            Ring_SoundEffect(0x66);
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x40);
                                            M2C_FIELD(data_ov000_02051548, s16 *, 0x438) =
                                                (s16) M2C_FIELD(data_ov000_02051548, s16 *, 0x458);
                                            M2C_FIELD(data_ov000_02051548, s16 *, 0x43A) =
                                                (s16) M2C_FIELD(data_ov000_02051548, s16 *, 0x45A);
                                            M2C_FIELD(data_ov000_02051548, s16 *, 0x43C) = 0x7FE0;
                                            arg6 = (s32) M2C_FIELD(data_ov000_02051548, s16 *, 0x458);
                                            arg5 = (s32) M2C_FIELD(data_ov000_02051548, s16 *, 0x45A);
                                            AreaAZtoObjAZ(&arg6, &arg5);
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x27C) = arg6;
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x284) = arg5;
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x280) =
                                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x45C) * 0x28);
                                        } else {
                                            Ring_SoundEffect(0x66);
                                        }
                                    } else {
                                        Ring_SoundEffect(0x65);
                                        M2C_FIELD(data_ov000_02051548, s32 *, 0x434) =
                                            (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x434) & ~3);
                                        if ((((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 4) << 0xE) >> 0x1F) == 0) &&
                                            (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) << 0xF) >> 0x18) != 1)) {
                                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                                        }
                                    }
                                }
                            }
                        }
                }
                return 0;
        }
    }
    return 0;
}
