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
} T_data_ov117_020f0ec8;
typedef struct {
    u8 unk_0[0x1];
    u8 unk_1;
    u8 unk_2[0x6];
    s32 unk_8;
    u8 unk_C[0x8];
    s16 unk_14;
    u16 unk_16;
} T_data_ov117_020f0ee0;
typedef struct {
    u8 unk_0[0x8];
    s32 unk_8;
    u8 unk_C[0x218];
    s32 unk_224;
} T_data_ov117_020f10c8;
typedef struct {
    u8 unk_0[0x8];
    s32 unk_8;
    u8 unk_C[0x8];
    s32 unk_14;
} T_data_ov117_020f0ef8;
typedef struct {
    u8 unk_0[0xAB0];
    u32 lo : 8;
    u32 mode : 16;
    u32 b24 : 1;
    u32 b25 : 2;
    u32 top : 5;
} T_data_ov117_020f23c0;
typedef struct {
    s16 unk_0;
    u16 unk_2;
} T_data_ov117_020f12f0;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020f235c;
typedef struct {
    u8 unk_0[0x60];
    s16 unk_60;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020f1cf8;
typedef struct {
    u8 unk_0[0x20];
    s16 unk_20;
    u16 lo : 8;
    u16 b8 : 1;
    u16 f9 : 3;
    u16 rest : 4;
} T_data_ov117_020f3d74;
typedef struct {
    u8 unk_0[0x90];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 v : 8;
    u32 rest : 22;
} T_data_ov117_020f0f10;
extern void *data_0203673c;
extern s32 data_ov117_020f0ec4;
extern T_data_ov117_020f0ec8 data_ov117_020f0ec8;
extern M2C_UNK data_ov117_020f0ecc;
extern T_data_ov117_020f0ee0 data_ov117_020f0ee0;
extern T_data_ov117_020f0ef8 data_ov117_020f0ef8;
extern T_data_ov117_020f0f10 data_ov117_020f0f10;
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
extern T_fc4 data_ov117_020f0fa4;
extern M2C_UNK data_ov117_020f10b0;
extern T_data_ov117_020f10c8 data_ov117_020f10c8;
extern T_data_ov117_020f12f0 data_ov117_020f12f0;
extern T_ar1 data_ov117_020f16f8;
extern T_data_ov117_020f1cf8 data_ov117_020f1cf8;
extern M2C_UNK data_ov117_020f1d44;
extern T_ar1 data_ov117_020f1d5c;
extern T_data_ov117_020f235c data_ov117_020f235c;
extern M2C_UNK data_ov117_020f23a8;
extern T_data_ov117_020f23c0 data_ov117_020f23c0;
extern T_ar2 data_ov117_020f2e74;
extern T_data_ov117_020f3d74 data_ov117_020f3d74;
extern u8 data_ov117_020f3d80[];

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;
static inline void ResetSel(void) {
    data_ov117_020f0fa4.sel   = (s32) ((data_ov117_020f0fa4.sel & ~0xFF) | 0x65);
    data_ov117_020f0ec8.unk_C = (s32) ((data_ov117_020f0ec8.unk_C & ~0xFF) | 0x65);
    data_ov117_020f0ee0.unk_8 = (s32) ((data_ov117_020f0ee0.unk_8 & ~0xFF) | 0x65);
    data_ov117_020f1d5c.sel   = (s32) ((data_ov117_020f1d5c.sel & ~0xFF) | 0x65);
    data_ov117_020f10c8.unk_8 = (s32) ((data_ov117_020f10c8.unk_8 & ~0xFF) | 0x65);
    data_ov117_020f16f8.sel   = (s32) ((data_ov117_020f16f8.sel & ~0xFF) | 0x65);
    data_ov117_020f0ef8.unk_8 = (s32) ((data_ov117_020f0ef8.unk_8 & ~0xFF) | 0x65);
    data_ov117_020f2e74.sel   = (s32) ((data_ov117_020f2e74.sel & ~0xFF) | 0x65);
}
void Memo_TouchLoop(void) {
    u8 calib[8];
    CellBF *cb;
    TPData tp;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r9;
    s32 temp_r9_2;
    s32 temp_r9_3;
    s32 temp_r9_4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    u16 temp_r0_2;
    u16 temp_r0_4;
    u32 temp_r0;
    u32 temp_r0_3;
    u32 temp_r0_5;
    u32 temp_r8;
    s32 temp_r9_5;
    u8 temp_r0_7;
    void *temp_r4;
    void *temp_r8_2;

    if (TP_GetUserInfo(calib) != 0) {
        TP_SetCalibrateParam(calib);
    }
    var_r6 = 0;
    var_r7 = 1;
    var_r5 = 0x10;
    for (;;) {
        Memo_UpdateFrame();
        if (((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 8) && (var_r7 == 0)) {
            Sound_PlaySe(0x66);
            return;
        }
        var_r7 = 0;
        do {
            TP_RequestSamplingAsync();
        } while (TP_WaitCalibratedResult(&tp) != 0);
        if (tp.touch == 1) {
            if (tp.validity == 0) {
                if (var_r6 == 0) {
                    if (var_r5 > 0) {
                        var_r6 = 1;
                        var_r5 -= 1;
                    } else {
                        var_r6 = 0;
                    }
                    ResetSel();
                    temp_r0 = Memo_HitTestButtons(tp.x, tp.y, 0, 0x65, data_ov117_020f23c0.b24, data_ov117_020f23c0.mode);
                    switch (temp_r0) {
                        default:
                        case 0x5:
                        case 0x6:
                        case 0x7:
                            break;
                        case 0xB:
                        case 0xC:
                            Sound_PlaySe(0x68);
                            var_r5                  = 0xFFFF;
                            data_ov117_020f23c0.b24 = (u32) data_ov117_020f23c0.b24 + 1;
                            break;
                        case 0x4:
                            data_ov117_020f23c0.top = 1;
                            Sound_PlaySe(0x89);
                            if (Memo_WaitButtonRelease(temp_r0) != 0) {
                                return;
                            }
                            data_ov117_020f23c0.top = 0;
                            break;
                        case 0x0:
                            if (data_ov117_020f23c0.mode != 7) {
                                var_r5 = 0xFFFF;
                                Sound_PlaySe(0x81);
                                data_ov117_020f23c0.mode = 0x7;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x1:
                            if (data_ov117_020f23c0.mode != 8) {
                                var_r5 = 0xFFFF;
                                Sound_PlaySe(0x81);
                                data_ov117_020f23c0.mode = 0x8;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x2:
                            if (data_ov117_020f23c0.mode != 0x20) {
                                var_r5 = 0xFFFF;
                                Sound_PlaySe(0x81);
                                data_ov117_020f23c0.mode = 0x20;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x3:
                            if (data_ov117_020f23c0.mode != 0x80) {
                                var_r5 = 0xFFFF;
                                Sound_PlaySe(0x81);
                                data_ov117_020f23c0.mode = 0x80;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x8:
                        case 0x9:
                            Sound_PlaySe(0x88);
                            data_ov117_020f0fa4.sel = (s32) ((data_ov117_020f0fa4.sel & ~0xFF) | (u8) temp_r0);
                            if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f10b0) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0xA:
                            var_r5 = 0xFFFF;
                            Memo_DragScrollbar(&tp, &data_ov117_020f10b0);
                            break;
                        case 0x13:
                        case 0x14:
                            if (data_ov117_020f23c0.mode == 1) {
                                Sound_PlaySe(0x88);
                                data_ov117_020f0ec8.unk_C = (s32) ((data_ov117_020f0ec8.unk_C & ~0xFF) | (u8) temp_r0);
                                if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f0ecc) == 0) {
                                    var_r5 = 0xFFFF;
                                }
                            }
                            break;
                        case 0x15:
                            if (data_ov117_020f23c0.mode == 1) {
                                var_r5 = 0xFFFF;
                                Memo_DragScrollbar(&tp, &data_ov117_020f0ecc);
                            }
                            break;
                        case 0x26:
                        case 0x27:
                            if (data_ov117_020f23c0.mode == 4) {
                                Sound_PlaySe(0x88);
                                data_ov117_020f0ee0.unk_8 = (s32) ((data_ov117_020f0ee0.unk_8 & ~0xFF) | (u8) temp_r0);
                                if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f0ee0) == 0) {
                                    var_r5 = 0xFFFF;
                                }
                            }
                            break;
                        case 0x28:
                            if (data_ov117_020f23c0.mode == 4) {
                                var_r5 = 0xFFFF;
                                Memo_DragScrollbar(&tp, &data_ov117_020f0ee0);
                            }
                            break;
                        case 0xD:
                        case 0xE:
                        case 0xF:
                        case 0x10:
                        case 0x11:
                        case 0x12:
                            var_r5 = 0xFFFF;
                            if (((u32) (*(u16 *) ((u8 *) &data_ov117_020f0fa4 +
                                                  (((data_ov117_020f0fa4.base + temp_r0) - 0xD)) * 2)
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                temp_r9 = ((data_ov117_020f0fa4.base + temp_r0) - 0xD);
                                *(u16 *) ((u8 *) &data_ov117_020f0fa4 + (temp_r9) * 2) =
                                    *(u16 *) ((u8 *) &data_ov117_020f0fa4 + (temp_r9) * 2) | 4;
                                data_ov117_020f23c0.mode = 0x1;
                                data_ov117_020f0ec8.unk_0 =
                                    (s16) ((u32) (*(u16 *) ((u8 *) &data_ov117_020f0fa4 +
                                                            (((data_ov117_020f0fa4.base + temp_r0) - 0xD)) * 2)
                                                  << 0x13) >>
                                           0x18);
                                Memo_MarkMissionRead((data_ov117_020f0fa4.base + temp_r0) - 0xD);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x16:
                        case 0x17:
                        case 0x18:
                        case 0x19:
                        case 0x1A:
                        case 0x1B:
                            var_r5 = 0xFFFF;
                            cb =
                                (CellBF *) ((u8 *) &data_ov117_020f0fa4 + (((data_ov117_020f0fa4.base + temp_r0) - 0x16)) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                temp_r1 = ((data_ov117_020f0fa4.base + temp_r0) - 0x16);
                                *(u16 *) ((u8 *) &data_ov117_020f0fa4 + (temp_r1) * 2) =
                                    *(u16 *) ((u8 *) &data_ov117_020f0fa4 + (temp_r1) * 2) | 8;
                                Memo_MarkMissionRead((data_ov117_020f0fa4.base + temp_r0) - 0x16);
                                data_ov117_020f23c0.mode  = 0x2;
                                data_ov117_020f12f0.unk_0 = (s16) ((data_ov117_020f0fa4.base + temp_r0) - 0x16);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x1C:
                        case 0x1D:
                        case 0x1E:
                        case 0x1F:
                        case 0x20:
                        case 0x21:
                            var_r5 = 0xFFFF;
                            cb =
                                (CellBF *) ((u8 *) &data_ov117_020f0fa4 + (((data_ov117_020f0fa4.base + temp_r0) - 0x1C)) * 2);
                            if (cb->b1 && cb->id != 1 && cb->id != 0x65) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMissionMarks();
                                temp_r1_2 = ((data_ov117_020f0fa4.base + temp_r0) - 0x1C);
                                *(u16 *) ((u8 *) &data_ov117_020f0fa4 + (temp_r1_2) * 2) =
                                    *(u16 *) ((u8 *) &data_ov117_020f0fa4 + (temp_r1_2) * 2) | 0x10;
                                Memo_MarkMissionRead((data_ov117_020f0fa4.base + temp_r0) - 0x1C);
                                data_ov117_020f23c0.mode   = 0x4;
                                data_ov117_020f0ee0.unk_14 = (s16) ((data_ov117_020f0fa4.base + temp_r0) - 0x1C);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x29:
                        case 0x2A:
                            Sound_PlaySe(0x88);
                            data_ov117_020f1d5c.sel = (s32) ((data_ov117_020f1d5c.sel & ~0xFF) | (u8) temp_r0);
                            if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f23a8) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x2B:
                            var_r5 = 0xFFFF;
                            Memo_DragScrollbar(&tp, &data_ov117_020f23a8);
                            break;
                        case 0x2C:
                        case 0x2D:
                            Sound_PlaySe(0x88);
                            data_ov117_020f10c8.unk_8 = (s32) ((data_ov117_020f10c8.unk_8 & ~0xFF) | (u8) temp_r0);
                            if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f10c8) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x2E:
                            var_r5 = 0xFFFF;
                            Memo_DragScrollbar(&tp, &data_ov117_020f10c8);
                            break;
                        case 0x2F:
                        case 0x30:
                        case 0x31:
                        case 0x32:
                        case 0x33:
                        case 0x34:
                            var_r5 = 0xFFFF;
                            if (((u32) (((E8 *) &data_ov117_020f1d5c)[(s32) ((data_ov117_020f1d5c.base + temp_r0) - 0x2F)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearCharacterMarks();
                                temp_r9_2 = (data_ov117_020f1d5c.base + temp_r0) - 0x2F;
                                ((E8 *) &data_ov117_020f1d5c)[(s32) temp_r9_2].w =
                                    ((E8 *) &data_ov117_020f1d5c)[(s32) temp_r9_2].w | 4;
                                data_ov117_020f23c0.mode   = 0x10;
                                temp_r1_3                  = (data_ov117_020f1d5c.base + temp_r0) - 0x2F;
                                data_ov117_020f235c.unk_60 = temp_r1_3;
                                Memo_MarkCharacterRead((u32) (((E8 *) &data_ov117_020f1d5c)[(s32) temp_r1_3].w << 0x14) >>
                                                       0x17);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x35:
                        case 0x36:
                        case 0x37:
                            var_r5 = 0xFFFF;
                            Sound_PlaySe(0x82);
                            data_ov117_020f235c.unk_60  = -1;
                            data_ov117_020f235c.lo      = temp_r0 - 0x35;
                            data_ov117_020f235c.b8      = 0;
                            data_ov117_020f10c8.unk_224 = (s32) (data_ov117_020f10c8.unk_224 & ~0x20000);
                            Memo_ClearCharacterMarks();
                            Memo_SortList(data_ov117_020f235c.lo);
                            Memo_RedrawCharacterNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x38:
                        case 0x39:
                            Sound_PlaySe(0x88);
                            data_ov117_020f16f8.sel = (s32) ((data_ov117_020f16f8.sel & ~0xFF) | (u8) temp_r0);
                            if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f1d44) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x3A:
                            var_r5 = 0xFFFF;
                            Memo_DragScrollbar(&tp, &data_ov117_020f1d44);
                            break;
                        case 0x3B:
                        case 0x3C:
                            Sound_PlaySe(0x88);
                            data_ov117_020f0ef8.unk_8 = (s32) ((data_ov117_020f0ef8.unk_8 & ~0xFF) | (u8) temp_r0);
                            if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f0ef8) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x3D:
                            var_r5 = 0xFFFF;
                            Memo_DragScrollbar(&tp, &data_ov117_020f0ef8);
                            break;
                        case 0x3E:
                        case 0x3F:
                        case 0x40:
                        case 0x41:
                        case 0x42:
                        case 0x43:
                            var_r5 = 0xFFFF;
                            if (((u32) (((E8 *) &data_ov117_020f16f8)[(s32) ((data_ov117_020f16f8.base + temp_r0) - 0x3E)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearTopicMarks();
                                temp_r9_3 = (data_ov117_020f16f8.base + temp_r0) - 0x3E;
                                ((E8 *) &data_ov117_020f16f8)[(s32) temp_r9_3].w =
                                    ((E8 *) &data_ov117_020f16f8)[(s32) temp_r9_3].w | 4;
                                data_ov117_020f23c0.mode   = 0x40;
                                temp_r1_4                  = (data_ov117_020f16f8.base + temp_r0) - 0x3E;
                                data_ov117_020f1cf8.unk_60 = temp_r1_4;
                                Memo_MarkTopicRead((u32) (((E8 *) &data_ov117_020f16f8)[(s32) temp_r1_4].w << 0x14) >> 0x17);
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x44:
                        case 0x45:
                        case 0x46:
                            var_r5 = 0xFFFF;
                            Sound_PlaySe(0x82);
                            data_ov117_020f1cf8.unk_60 = -1;
                            data_ov117_020f1cf8.lo     = temp_r0 - 0x41;
                            data_ov117_020f1cf8.b8     = 0;
                            data_ov117_020f0ef8.unk_14 = (s32) (data_ov117_020f0ef8.unk_14 & ~1);
                            Memo_ClearTopicMarks();
                            Memo_SortList(data_ov117_020f1cf8.lo);
                            Memo_RedrawTopicNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x47:
                        case 0x48:
                            Sound_PlaySe(0x88);
                            data_ov117_020f2e74.sel = (s32) ((data_ov117_020f2e74.sel & ~0xFF) | (u8) temp_r0);
                            if (Memo_ScrollOneStep(temp_r0, &data_ov117_020f3d80) == 0) {
                                var_r5 = 0xFFFF;
                            }
                            break;
                        case 0x49:
                            var_r5 = 0xFFFF;
                            Memo_DragScrollbar(&tp, &data_ov117_020f3d80);
                            break;
                        case 0x4A:
                        case 0x4B:
                        case 0x4C:
                        case 0x4D:
                        case 0x4E:
                        case 0x4F:
                            var_r5 = 0xFFFF;
                            if (((u32) (((E8 *) &data_ov117_020f2e74)[(s32) ((data_ov117_020f2e74.base + temp_r0) - 0x4A)].w
                                        << 0x1E) >>
                                 0x1F) != 0) {
                                Sound_PlaySe(0x66);
                                Memo_ClearMonsterMarks();
                                temp_r9_4 = (data_ov117_020f2e74.base + temp_r0) - 0x4A;
                                ((E8 *) &data_ov117_020f2e74)[(s32) temp_r9_4].w =
                                    ((E8 *) &data_ov117_020f2e74)[(s32) temp_r9_4].w | 4;
                                data_ov117_020f23c0.mode   = 0x100;
                                temp_r1_5                  = (data_ov117_020f2e74.base + temp_r0) - 0x4A;
                                data_ov117_020f3d74.unk_20 = temp_r1_5;
                                Memo_MarkMonsterRead((u32) (((E8 *) &data_ov117_020f2e74)[(s32) temp_r1_5].w << 0x14) >> 0x17);
                                data_ov117_020f3d74.f9 = 0;
                                Memo_OpenCurrentPage();
                            }
                            break;
                        case 0x50:
                        case 0x51:
                        case 0x52:
                            var_r5 = 0xFFFF;
                            Sound_PlaySe(0x82);
                            data_ov117_020f3d74.unk_20 = -1;
                            data_ov117_020f3d74.lo     = temp_r0 - 0x4A;
                            data_ov117_020f3d74.b8     = 0;
                            data_ov117_020f0f10.b0     = 0;
                            Memo_ClearMonsterMarks();
                            Memo_SortList(data_ov117_020f3d74.lo);
                            Memo_RedrawMonsterNames(0, 1, 0);
                            MIi_CpuClear32(0, G2S_GetBG1ScrPtr(), 0x800);
                            MIi_CpuClear32(0, G2S_GetBG0ScrPtr(), 0x1000);
                            break;
                        case 0x53:
                            if (data_ov117_020f3d74.unk_20 != -1) {
                                temp_r4 =
                                    M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                                    (((u32) (((E8 *) &data_ov117_020f2e74)[(s32) data_ov117_020f3d74.unk_20].w << 0x14) >>
                                      0x17)
                                     << 5);
                                var_r5 = 0xFFFF;
                                Sound_PlaySe(0x66);
                                if (M2C_FIELD(temp_r4, u16 *, 0xA) == 0) {
                                    data_ov117_020f3d74.f9 = (data_ov117_020f3d74.f9 + 1) & 1;
                                } else {
                                    ((B3db6 *) (data_ov117_020f3d80 + 0x16))->f9++;
                                    if (data_ov117_020f3d74.f9 == 3) {
                                        data_ov117_020f3d74.f9 = 0;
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
                            if (data_ov117_020f3d74.unk_20 != -1) {
                                Sound_PlaySe(0x87);
                                data_ov117_020f0f10.v = temp_r0;
                                if (Memo_WaitButtonRelease(temp_r0) == 0) {
                                    data_ov117_020f0f10.v = 0;
                                } else {
                                    data_ov117_020f0f10.v = temp_r0;
                                    Memo_ShowDetailPopup(temp_r0 - 0x55, 0);
                                    data_ov117_020f0f10.v = 0;
                                }
                            }
                            break;
                        case 0x54:
                        case 0x55:
                            if (data_ov117_020f3d74.unk_20 != -1) {
                                temp_r9_5 = M2C_FIELD(data_0203673c, s32 *, 4) + 8;
                                temp_r8 =
                                    (u32) (((E8 *) &data_ov117_020f2e74)[(s32) data_ov117_020f3d74.unk_20].w << 0x14) >> 0x17;
                                Sound_PlaySe(0x87);
                                data_ov117_020f0f10.v = temp_r0;
                                if (Memo_WaitButtonRelease(temp_r0) == 0) {
                                    data_ov117_020f0f10.v = 0;
                                } else {
                                    data_ov117_020f0f10.v = temp_r0;
                                    temp_r0_6             = *(s32 *) (temp_r9_5 + (temp_r8 << 5));
                                    if (temp_r0 == 0x54) {
                                        Memo_ShowDetailPopup(((u32) (temp_r0_6 << 0x12) >> 0x1C) + 8, 0);
                                    } else {
                                        Memo_ShowDetailPopup(((u32) (temp_r0_6 << 8) >> 0x1D) + 0x10, 0);
                                    }
                                    data_ov117_020f0f10.v = 0;
                                }
                            }
                            break;
                        case 0x5D:
                        case 0x5E:
                            if (data_ov117_020f3d74.unk_20 != -1) {
                                temp_r8_2 =
                                    M2C_FIELD(data_0203673c, s32 *, 4) + 8 +
                                    (((u32) (((E8 *) &data_ov117_020f2e74)[(s32) data_ov117_020f3d74.unk_20].w << 0x14) >>
                                      0x17)
                                     << 5);
                                Sound_PlaySe(0x87);
                                data_ov117_020f0f10.v = temp_r0;
                                if (Memo_WaitButtonRelease(temp_r0) == 0) {
                                    data_ov117_020f0f10.v = 0x65;
                                } else {
                                    data_ov117_020f0f10.v = temp_r0;
                                    if (temp_r0 == 0x5D) {
                                        if (M2C_FIELD(temp_r8_2, u16 *, 8) != 0) {
                                            Memo_ShowDetailPopup(temp_r0 - 0x54, 1);
                                        }
                                    } else if (M2C_FIELD(temp_r8_2, u16 *, 0xA) != 0) {
                                        Memo_ShowDetailPopup(temp_r0 - 0x54, 2);
                                    }
                                    data_ov117_020f0f10.v = 0x65;
                                }
                            }
                            break;
                        case 0x22:
                        case 0x23:
                        case 0x24:
                        case 0x25:
                            if (data_ov117_020f23c0.mode == 2) {
                                var_r5 = 0xFFFF;
                                Sound_PlaySe(0x87);
                                data_ov117_020f12f0.unk_2 =
                                    (u16) ((data_ov117_020f12f0.unk_2 & ~0x1FE) | ((u32) ((u16) temp_r0 << 0x18) >> 0x17));
                                if (Memo_WaitButtonRelease(temp_r0) == 0) {
                                    data_ov117_020f12f0.unk_2 = (u16) ((data_ov117_020f12f0.unk_2 & ~0x1FE) | 0xCA);
                                } else {
                                    temp_r0_7 = M2C_FIELD(
                                        (temp_r0 + (data_ov117_020f0ec4 + (data_ov117_020f12f0.unk_0 * 0x14))), u8 *, -0x1A);
                                    if (temp_r0_7 != 0) {
                                        Memo_ShowDetailPopup(temp_r0_7, 3);
                                    }
                                    data_ov117_020f12f0.unk_2 = (u16) ((data_ov117_020f12f0.unk_2 & 0xFFFFFE01) | 0xCA);
                                }
                            }
                            break;
                        case 0x5F:
                        case 0x60:
                        case 0x61:
                        case 0x62:
                        case 0x63:
                        case 0x64:
                            if (data_ov117_020f23c0.mode == 4) {
                                Sound_PlaySe(0x87);
                                data_ov117_020f0ee0.unk_16 = (u16) ((data_ov117_020f0ee0.unk_16 & 0xFFFFFE01) |
                                                                    ((u32) ((u16) temp_r0 << 0x18) >> 0x17));
                                Memo_HighlightStatRow((data_ov117_020f0ee0.unk_1 + temp_r0) - 0x5F);
                                if (Memo_WaitButtonRelease(temp_r0) == 0) {
                                    data_ov117_020f0ee0.unk_16 = (u16) ((data_ov117_020f0ee0.unk_16 & 0xFFFFFE01) | 0xCA);
                                    Memo_ResetRowPalettes();
                                } else {
                                    Memo_ShowDetailPopup((data_ov117_020f0ee0.unk_1 + temp_r0) - 0x5F, 4);
                                    data_ov117_020f0ee0.unk_16 = (u16) ((data_ov117_020f0ee0.unk_16 & 0xFFFFFE01) | 0xCA);
                                    Memo_ResetRowPalettes();
                                }
                            }
                            break;
                    }
                    if (var_r5 == 0xFFFF) {
                        var_r6 = 1;
                    }
                } else {
                    if (var_r5 > 0) {
                        var_r6 = 1;
                        var_r5 -= 1;
                    } else {
                        var_r6 = 0;
                    }
                }
            }
        } else {
            ResetSel();
            var_r5 = 0x10;
            var_r6 = 0;
        }
    }
}
