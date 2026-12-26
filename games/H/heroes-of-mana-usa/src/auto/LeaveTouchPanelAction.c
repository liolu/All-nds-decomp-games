/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    s8 v;
    u8 p[0x10F];
} St_s8;
typedef struct {
    s32 v;
    u8 p[0x10C];
} St_s32;
typedef struct {
    u16 v;
    u8 p[0x10E];
} St_u16;

M2C_UNK AreaAZtoObjAZ();                /* extern */
M2C_UNK CallOtherPersonProgramOnStandAlone(); /* extern */
M2C_UNK ChgIconButton();                /* extern */
M2C_UNK DeleteWin_HookTakeOff();                    /* extern */
s32 DoingScrolWindow();                             /* extern */
s32 GetHighPlace();                         /* extern */
void *GetShipAooSt();                            /* extern */
u8 *GetUnitForAttack(); /* extern */
s32 IsThereSomeChoice();                            /* extern */
M2C_UNK OS_FreeToHeap();      /* extern */
M2C_UNK PutWin_HookTakeOff();                /* extern */
M2C_UNK Ring_SoundEffect();             /* extern */
M2C_UNK SetActionToATTACK();                  /* extern */
M2C_UNK SetCameraObject();           /* extern */
M2C_UNK SetHataXYfor3D();                           /* extern */
M2C_UNK SetTrsObjCommand(); /* extern */
M2C_UNK SetUseWaza();           /* extern */
M2C_UNK __PROFILE_ENTRY();                 /* extern */
M2C_UNK __PROFILE_EXIT();                    /* extern */
M2C_UNK changeOcc();    /* extern */
M2C_UNK objSetDistanceForOrderForSelObj();  /* extern */
M2C_UNK setHataPat3D();                /* extern */
extern void *data_0203673c;
extern void *data_ov000_02051548;
extern void *data_ov000_0205154c;
extern M2C_UNK data_ov003_020aaecc;
typedef struct {
    u8 p[0x110];
} Obj110;
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 pad : 12;
    u32 b14 : 8;
    u32 rest : 10;
} W0;
extern Obj110 data_ov003_020b0cf0[];
extern St_s32 data_ov003_020b0d30[];
extern St_s32 data_ov003_020b0d34[];
extern St_s32 data_ov003_020b0d38[];
extern St_s8 data_ov003_020b0d50[];
extern St_s8 data_ov003_020b0d51[];
extern St_s32 data_ov003_020b0db4[];
extern St_u16 data_ov003_020b0db8[];

s32 LeaveTouchPanelAction(void) {
    s32 arg7;
    s32 arg6;
    s32 arg5;
    s32 arg4;
    M2C_UNK unksp4;
    s32 *temp_r2;
    s32 temp_ip;
    s32 temp_ip_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_6;
    s32 temp_r1_5;
    s32 temp_r2_3;
    s32 temp_r2_4;
    s32 temp_r2_5;
    s32 temp_r4_5;
    u16 temp_r1_4;
    u32 temp_r0_3;
    u32 temp_r0_7;
    u32 temp_r1;
    u32 temp_r1_3;
    u32 temp_r3;
    u32 temp_r4_2;
    u32 temp_r4_6;
    u32 temp_r5_2;
    u32 temp_r5_3;
    u8 *temp_r5;
    u8 temp_r2_2;
    void *temp_r0_4;
    void *temp_r0_5;
    void *temp_r1_2;
    void *temp_r1_6;
    void *temp_r1_7;
    void *temp_r4;
    void *temp_r4_3;
    void *temp_r4_4;

    temp_r0 = M2C_FIELD(data_ov000_02051548, s32 *, 0x10);
    temp_r3 = (u32) (temp_r0 << 0x16) >> 0x1C;
    switch (temp_r3) {
        default:
            break;
        case 5:
            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (temp_r0 & ~0x3C0);
            break;
        case 6:
            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (temp_r0 & ~0x3C0);
            break;
        case 4:
            if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) << 0xC) >> 0x1E) != 0) {
                temp_r1 = (u32) (temp_r0 << 6) >> 0x18;
                temp_r4 = (void *) &data_ov003_020b0cf0[temp_r1];
                if ((((u32) (*(s32 *) &data_ov003_020b0cf0[temp_r1] << 0x1F) >> 0x1F) != 0) &&
                    (temp_r1_2 = M2C_FIELD(temp_r4, void **, 0xE8), (temp_r1_2 != NULL))) {
                    if (((u32) (M2C_FIELD(temp_r1_2, s32 *, 8) << 8) >> 0x1F) == 0) {
                        temp_r1_3 = (u32) (temp_r0 * 4) >> 0x1F;
                        if ((temp_r1_3 != 0) && (((u32) (temp_r0 * 8) >> 0x1F) != 0)) {
                            Ring_SoundEffect(0x69, temp_r1_3);
                            SetTrsObjCommand(7, (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18, 1, 0);
                            goto block_38;
                        }
                        SetUseWaza(temp_r4, 1, M2C_FIELD((void *) M2C_FIELD(temp_r4, s32 *, 0xE8), u16 *, 0x16));
                        temp_r2 = M2C_FIELD(temp_r4, s32 **, 0xE4);
                        if (((u32) (*temp_r2 << 0x19) >> 0x1C) == 3) {
                            if (((W0 *) temp_r4)->b1 == 0) {
                                temp_r0_3 = ((W0 *) temp_r4)->b14;
                                if ((temp_r0_3 != 0x10) && (temp_r0_3 != 0xF)) {
                                    if (M2C_FIELD(temp_r4, u16 *, 0x18) == 0) {
                                        Ring_SoundEffect(0x69);
                                        M2C_FIELD(temp_r4, u8 *, 0x3A) = (u8) M2C_FIELD(temp_r4, u8 *, 0x38);
                                        SetActionToATTACK(temp_r4);
                                        goto block_38;
                                    }
                                    goto block_29;
                                }
                                goto block_29;
                            }
                        }
                    block_29:
                        if ((temp_r2 == NULL) || (temp_r1_4 = M2C_FIELD(temp_r4, u16 *, 0xD6), (temp_r1_4 == 0))) {
                            Ring_SoundEffect(0x6B);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x18000);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
                            SetUseWaza(temp_r4, 0, M2C_FIELD(M2C_FIELD(temp_r4, void **, 0xE8), u16 *, 0x14));
                            break;
                        }
                        unksp4  = (u32) M2C_FIELD(((temp_r1_4 * 0x14) + M2C_FIELD(data_0203673c, s32 *, 8)), u32 *, 8) >> 0x1D;
                        temp_r5 = GetUnitForAttack(temp_r4, temp_r1_4, &arg7, &arg6, 1, unksp4);
                        if (arg7 == 0) {
                            Ring_SoundEffect(0x6B);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x18000);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
                            SetUseWaza(temp_r4, 0, M2C_FIELD(M2C_FIELD(temp_r4, void **, 0xE8), u16 *, 0x14));
                            break;
                        }
                        temp_r2_2                      = *temp_r5;
                        M2C_FIELD(temp_r4, u8 *, 0x3A) = temp_r2_2;
                        changeOcc(7, temp_r4, temp_r2_2, 0);
                        if (temp_r5 != NULL) {
                            OS_FreeToHeap(0, -1, temp_r5);
                        }
                        Ring_SoundEffect(0x69);
                        SetUseWaza(temp_r4, 0, M2C_FIELD(M2C_FIELD(temp_r4, void **, 0xE8), u16 *, 0x14));
                        goto block_38;
                    } else {
                        goto block_38;
                    }
                } else {
                block_38:
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                        (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                    goto block_39;
                }
            } else {
            block_39:
                M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
            }
            break;
        case 3:
            if (M2C_FIELD(data_ov000_02051548, s32 *, 0x210) != 0) {
                temp_r1_5 = M2C_FIELD(data_ov000_02051548, s32 *, 0x18);
                if (((u32) (temp_r1_5 << 0xC) >> 0x1E) != 0) {
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x18) = (s32) (temp_r1_5 & ~0xC0000);
                    ChgIconButton(0xFFB7, 0);
                }
            }
            if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) << 0xC) >> 0x1E) != 0) {
                temp_r0_4 = GetShipAooSt((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0x14) >> 0x1C);
                if (temp_r0_4 != NULL) {
                    if ((((u32) (M2C_FIELD(temp_r0_4, s32 *, 0) << 0x1F) >> 0x1F) != 0) &&
                        (temp_r0_5 = M2C_FIELD(temp_r0_4, void **, 0xE8), (temp_r0_5 != NULL))) {
                        if (((u32) (M2C_FIELD(temp_r0_5, s32 *, 8) << 8) >> 0x1F) == 0) {
                            Ring_SoundEffect(0x69);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                                       ((u32) (M2C_FIELD(temp_r0_4, u8 *, 0x38) << 0x18) >> 6));
                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                                (s8) ((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0x14) >> 0x1C);
                            if (((u32) (M2C_FIELD(temp_r0_4, u16 *, 0xA8) << 0x10) >> 0x1E) == 2) {
                                CallOtherPersonProgramOnStandAlone(
                                    3, (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) << 0x1E) >> 0x1E, 1);
                            }
                            if (M2C_FIELD(data_ov000_02051548, s32 *, 0x1D0) != 0) {
                                M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                    (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x03FC0000) |
                                           ((u32) (M2C_FIELD(temp_r0_4, u8 *, 0x38) << 0x18) >> 6));
                                M2C_FIELD(data_ov000_02051548, s8 *, 0x1DD) =
                                    (s8) ((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) << 0x14) >> 0x1C);
                                {
                                    void *g = data_ov000_02051548;
                                    M2C_FIELD((void *) &data_ov003_020b0cf0[((u32) (M2C_FIELD(g, s32 *, 0x10) << 6) >> 0x18)],
                                              s32 *, 0xC) =
                                        (s32) ((M2C_FIELD((void *) &data_ov003_020b0cf0[(
                                                              (u32) (M2C_FIELD(g, s32 *, 0x10) << 6) >> 0x18)],
                                                          s32 *, 0xC) &
                                                ~0x30000) |
                                               0x30000);
                                    M2C_FIELD(g, s32 *, 0x14) = (s32) ((M2C_FIELD(g, s32 *, 0x14) & ~0xF8000) | 0x18000);
                                }
                            }
                        }
                    }
                }
            }
            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
            break;
        case 2:
            if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) << 0xC) >> 0x1E) != 0) {
                M2C_FIELD(data_ov000_02051548, s32 *, 0x20) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x20) | 0x4000);
                DeleteWin_HookTakeOff();
                if (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) << 0xC) >> 0x1E) == 1) {
                    objSetDistanceForOrderForSelObj(M2C_FIELD(data_ov000_02051548, s16 *, 0x438),
                                                    M2C_FIELD(data_ov000_02051548, s16 *, 0x43A));
                    if ((((M2C_FIELD(data_ov000_02051548, u32 *, 0x10) << 2) >> 0x1F) != 0) &&
                        (((M2C_FIELD(data_ov000_02051548, u32 *, 0x10) << 3) >> 0x1F) != 0)) {
                        temp_r5_2 = (M2C_FIELD(data_ov000_02051548, u32 *, 0x10) << 6) >> 0x18;
                        if ((M2C_FIELD(data_ov000_02051548, s16 *, 0x438) != data_ov003_020b0d50[temp_r5_2].v) ||
                            (M2C_FIELD(data_ov000_02051548, s16 *, 0x43A) != data_ov003_020b0d51[temp_r5_2].v)) {
                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = (s8) temp_r5_2;
                            if (M2C_FIELD(data_ov000_02051548, s32 *, 0x784) != 0) {
                                OS_FreeToHeap(0, -1, M2C_FIELD(data_ov000_02051548, s32 *, 0x784));
                                M2C_FIELD(data_ov000_02051548, s32 *, 0x784) = 0;
                            }
                        } else {
                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = -1;
                        }
                    } else {
                        temp_r4_2 = (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18;
                        if ((data_ov003_020b0db4[temp_r4_2].v != 0) && (data_ov003_020b0db8[temp_r4_2].v != 0)) {
                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = (s8) temp_r4_2;
                            if (M2C_FIELD(data_ov000_02051548, s32 *, 0x784) != 0) {
                                OS_FreeToHeap(0, -1, M2C_FIELD(data_ov000_02051548, s32 *, 0x784));
                                M2C_FIELD(data_ov000_02051548, s32 *, 0x784) = 0;
                            }
                        } else {
                            M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = -1;
                        }
                    }
                } else {
                    temp_r4_3 =
                        (void *) &data_ov003_020b0cf0[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)];
                    temp_r2_4 = M2C_FIELD(temp_r4_3, s32 *, 0xC4);
                    if (temp_r2_4 != 0) {
                        if (temp_r2_4 != 0) {
                            OS_FreeToHeap(0, -1, temp_r2_4);
                            M2C_FIELD(temp_r4_3, s32 *, 0xC4) = 0;
                        }
                        M2C_FIELD(temp_r4_3, s32 *, 0xC4) = 0;
                        M2C_FIELD(temp_r4_3, s16 *, 0xC8) = 0;
                    }
                    M2C_FIELD(data_ov000_02051548, s16 *, 0x438) = (s16) M2C_FIELD(temp_r4_3, s8 *, 0x60);
                    M2C_FIELD(data_ov000_02051548, s16 *, 0x43A) = (s16) M2C_FIELD(temp_r4_3, s8 *, 0x61);
                    arg5                                         = (s32) M2C_FIELD(data_ov000_02051548, s16 *, 0x438);
                    arg4                                         = (s32) M2C_FIELD(data_ov000_02051548, s16 *, 0x43A);
                    AreaAZtoObjAZ(&arg5, &arg4);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x27C) = arg5;
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x284) = arg4;
                    temp_r4_4                                    = data_ov000_02051548;
                    M2C_FIELD(temp_r4_4, s32 *, 0x280) =
                        (s32) ((0x28 << *M2C_FIELD(temp_r4_4, s32 **, 0x290)) *
                               GetHighPlace(M2C_FIELD(temp_r4_4, s16 *, 0x438), M2C_FIELD(temp_r4_4, s16 *, 0x43A)));
                    setHataPat3D((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18,
                                 M2C_FIELD(data_ov000_02051548, s32 *, 0x27C), M2C_FIELD(data_ov000_02051548, s32 *, 0x284));
                }
                Ring_SoundEffect(0x6A);
                M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                    (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                M2C_FIELD(data_ov000_02051548, s32 *, 0x10)  = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
            }
            break;
        case 1:
            if (M2C_FIELD(data_ov000_02051548, u16 *, 0x7AC) == 0) {
                M2C_FIELD(data_ov000_02051548, s32 *, 0x20) |= 0x4000;
                setHataPat3D((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18,
                             M2C_FIELD(data_ov000_02051548, s32 *, 0x27C), M2C_FIELD(data_ov000_02051548, s32 *, 0x284));
                M2C_FIELD(data_ov000_02051548, s32 *, 0x10)  = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
                M2C_FIELD(data_ov000_02051548, s16 *, 0x43C) = 0x7C00;
                temp_r4_5 = ((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18);
                if ((M2C_FIELD(data_ov000_02051548, s16 *, 0x438) != data_ov003_020b0d50[temp_r4_5].v) ||
                    (M2C_FIELD(data_ov000_02051548, s16 *, 0x43A) != data_ov003_020b0d51[temp_r4_5].v) ||
                    (IsThereSomeChoice() == 1)) {
                    temp_r1_7 =
                        (void *) &data_ov003_020b0cf0[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)];
                    if ((((u32) (M2C_FIELD(temp_r1_7, s32 *, 8) * 4) >> 0x1F) != 0) &&
                        (((u32) (M2C_FIELD(temp_r1_7, u16 *, 0xA8) << 0x10) >> 0x1E) == 2)) {
                        if (DoingScrolWindow() == 1) {
                            M2C_FIELD(data_ov000_02051548, s16 *, 0x438) =
                                (s16) data_ov003_020b0d50[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)]
                                    .v;
                            M2C_FIELD(data_ov000_02051548, s16 *, 0x43A) =
                                (s16) data_ov003_020b0d51[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)]
                                    .v;
                            M2C_FIELD(data_ov000_02051548, s16 *, 0x43C) = 0x7FE0;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x27C) =
                                (s32) data_ov003_020b0d30[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)]
                                    .v;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x284) =
                                (s32) data_ov003_020b0d38[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)]
                                    .v;
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x280) =
                                (s32) data_ov003_020b0d34[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)]
                                    .v;
                            SetHataXYfor3D();
                            temp_r0_7 = (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18;
                            setHataPat3D(temp_r0_7, data_ov003_020b0d30[temp_r0_7].v, data_ov003_020b0d38[temp_r0_7].v);
                            return 0;
                        } else {
                            PutWin_HookTakeOff(0);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x10) =
                                (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0) | 0x80);
                            M2C_FIELD(data_ov000_02051548, s32 *, 0x18) =
                                (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x18) & ~0xC0000);
                            M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                            return 0;
                        }
                    } else {
                        objSetDistanceForOrderForSelObj(M2C_FIELD(data_ov000_02051548, s16 *, 0x438),
                                                        M2C_FIELD(data_ov000_02051548, s16 *, 0x43A));
                        if ((((M2C_FIELD(data_ov000_02051548, u32 *, 0x10) << 2) >> 0x1F) != 0) &&
                            (((M2C_FIELD(data_ov000_02051548, u32 *, 0x10) << 3) >> 0x1F) != 0)) {
                            temp_r5_3 = (M2C_FIELD(data_ov000_02051548, u32 *, 0x10) << 6) >> 0x18;
                            if ((M2C_FIELD(data_ov000_02051548, s16 *, 0x438) != data_ov003_020b0d50[temp_r5_3].v) ||
                                (M2C_FIELD(data_ov000_02051548, s16 *, 0x43A) != data_ov003_020b0d51[temp_r5_3].v)) {
                                M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = (s8) temp_r5_3;
                                if (M2C_FIELD(data_ov000_02051548, s32 *, 0x784) != 0) {
                                    OS_FreeToHeap(0, -1, M2C_FIELD(data_ov000_02051548, s32 *, 0x784));
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x784) = 0;
                                }
                            } else {
                                M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = -1;
                            }
                        } else {
                            temp_r4_6 = (u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18;
                            if ((data_ov003_020b0db4[temp_r4_6].v != 0) && (data_ov003_020b0db8[temp_r4_6].v != 0)) {
                                M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = (s8) temp_r4_6;
                                if (M2C_FIELD(data_ov000_02051548, s32 *, 0x784) != 0) {
                                    OS_FreeToHeap(0, -1, M2C_FIELD(data_ov000_02051548, s32 *, 0x784));
                                    M2C_FIELD(data_ov000_02051548, s32 *, 0x784) = 0;
                                }
                            } else {
                                M2C_FIELD(data_ov000_02051548, s8 *, 0x1A8) = -1;
                            }
                        }
                        Ring_SoundEffect(0x6A);
                        M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                            (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                        M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                        goto block_103;
                    }
                } else {
                    Ring_SoundEffect(0x6A);
                    M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                        (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                    M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
                    goto block_103;
                }
            } else {
                M2C_FIELD(data_ov000_02051548, s32 *, 0x20) |= 0x4000;
                SetCameraObject(
                    (void *) &data_ov003_020b0cf0[((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) << 6) >> 0x18)], 1);
                M2C_FIELD(data_ov000_02051548, s32 *, 0x14) =
                    (s32) ((M2C_FIELD(data_ov000_02051548, s32 *, 0x14) & ~0xF8000) | 0x10000);
                M2C_FIELD(data_ov000_0205154c, s16 *, 0x14A) = 1;
            block_103:
                M2C_FIELD(data_ov000_02051548, s32 *, 0x10) = (s32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x10) & ~0x3C0);
            }
            break;
    }
    return 0;
}
