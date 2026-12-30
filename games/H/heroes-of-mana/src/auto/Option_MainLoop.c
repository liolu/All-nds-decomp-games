/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK TP_RequestSamplingAsync();                  /* extern */
s32 TP_WaitCalibratedResult();                 /* extern */
M2C_UNK Sound_PlaySe();                     /* extern */
s32 TP_GetUserInfo();                       /* extern */
M2C_UNK TP_SetCalibrateParam();                   /* extern */
M2C_UNK ReflectSystemConfig();                      /* extern */
s32 CheckSavePossible();                       /* extern */
M2C_UNK Option_SetDefaultConfig();                      /* extern */
M2C_UNK Option_StoreConfigToGame();                      /* extern */
M2C_UNK Option_RunFrame();                      /* extern */
s32 Option_WaitButtonRelease();                       /* extern */
s32 Option_PressTabButton();                          /* extern */
u32 Option_HitTestButtons(); /* extern */
M2C_UNK Option_DragScrollbar();      /* extern */
s32 Option_ScrollListLine();            /* extern */
M2C_UNK Option_EnterPage();                      /* extern */
M2C_UNK Option_ShowMessagePopup();               /* extern */
s32 Option_ConfirmAndSave();              /* extern */
typedef struct {
    u8 unk_0[0x858];
    union {
        s32 unk_858;
        struct {
            u32 p0 : 8;
            u32 b8 : 8;
            u32 b16 : 8;
            u32 b24 : 8;
        } bf;
    } u858;
    union {
        s32 unk_85C;
        struct {
            u32 p0 : 22;
            u32 b22 : 2;
            u32 p24 : 2;
            u32 b26 : 1;
            u32 p27 : 5;
        } bf;
    };
} T_data_ov115_020e9160;
typedef struct {
    u8 unk_0[0x4];
    s8 unk_4;
    s8 unk_5;
    s16 unk_6;
    u8 unk_8[0x4];
    s32 unk_C;
} T_data_ov115_020e8d24;
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 rest : 29;
} Cell;
typedef struct {
    Cell cells[0x103];
    u8 unk_40C;
    u8 unk_40D;
    u8 unk_40E[0x6];
    s32 unk_414;
} T_data_ov115_020e8d3c;
extern void *data_ov000_02051548;
extern u8 data_ov115_020e7f38[];
extern s32 data_ov115_020e8d20;
extern T_data_ov115_020e8d24 data_ov115_020e8d24;
extern M2C_UNK data_ov115_020e8d28;
extern T_data_ov115_020e8d3c data_ov115_020e8d3c;
extern M2C_UNK data_ov115_020e9148;
extern T_data_ov115_020e9160 data_ov115_020e9160;
extern s32 data_ov115_020e99d4;
extern M2C_UNK data_ov115_020e99e4;

typedef struct {
    u16 x;
    u16 y;
    u16 touch;
    u16 validity;
} TPData;

s32 Option_MainLoop(void) {
    u8 buf[8];
    TPData tp;
    u32 temp_r0_2;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    M2C_UNK var_r1;
    s32 temp_r0_3;
    s32 temp_r1_10;
    s32 temp_r2_2;
    s32 temp_r2_3;
    s32 temp_r2_5;
    s32 temp_r5;
    u32 temp_r0;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;
    u32 temp_r1_4;
    u32 temp_r1_5;
    u32 temp_r1_6;
    u32 temp_r1_7;
    u32 temp_r1_8;
    u32 temp_r1_9;
    u32 temp_r2;
    u32 temp_r2_4;

    if (TP_GetUserInfo(buf) != 0) {
        TP_SetCalibrateParam(buf);
    }
    var_r7 = 0;
    var_r6 = 0;
    var_r8 = 1;
    var_r5 = 0x10;
loop_3:
    Option_RunFrame();
    Option_StoreConfigToGame();
    if (var_r7 != 0) {
        ReflectSystemConfig();
        var_r7 = 0;
    }
    if (data_ov115_020e9160.bf.b26 == 0) {
        if ((data_ov115_020e9160.bf.b22 == 0) && (CheckSavePossible() != 0) &&
            (((u32) (M2C_FIELD(data_ov000_02051548, s32 *, 0x14) * 2) >> 0x16) == 0x36)) {
            Option_ShowMessagePopup(0x6D);
        }
        data_ov115_020e9160.unk_85C = (s32) (data_ov115_020e9160.unk_85C | 0x04000000);
    }
    do {
        TP_RequestSamplingAsync();
    } while (TP_WaitCalibratedResult(&tp) != 0);
    if (((u16) (((*(u16 *) 0x04000130 | *(u16 *) 0x027FFFA8) ^ 0x2FFF) & 0x2FFF) & 8) && (var_r8 == 0)) {
        Sound_PlaySe(0x66);
        return 0;
    }
    var_r8 = 0;
    if (tp.touch == 1) {
        if (tp.validity == 0) {
            if (var_r6 == 0) {
                if (var_r5 > 0) {
                    var_r6 = 1;
                    var_r5 -= 1;
                } else {
                    var_r6 = 0;
                }
                data_ov115_020e8d24.unk_C   = (s32) ((data_ov115_020e8d24.unk_C & ~0xFF) | 0x34);
                data_ov115_020e8d3c.unk_414 = (s32) ((data_ov115_020e8d3c.unk_414 & ~0xFF) | 0x34);
                data_ov115_020e9160.unk_85C = (s32) ((data_ov115_020e9160.unk_85C & ~0xFF00) | 0x3400);
                temp_r0_2 = Option_HitTestButtons(tp.x, tp.y, 0, 0x34, (u32) (data_ov115_020e9160.unk_85C << 0xF) >> 0x1F,
                                                  (u32) (data_ov115_020e9160.u858.unk_858 << 0x10) >> 0x18);
                switch (temp_r0_2) {                /* switch 1 */
                    case 0x4:                           /* switch 1 */
                    case 0x5:                           /* switch 1 */
                        Sound_PlaySe(0x68);
                        var_r5 = 0xFFFF;
                        data_ov115_020e9160.unk_85C =
                            (s32) ((data_ov115_020e9160.unk_85C & ~0x10000) |
                                   ((u32) ((((u32) (data_ov115_020e9160.unk_85C << 0xF) >> 0x1F) + 1) << 0x1F) >> 0xF));
                        break;
                    case 0x3:                           /* switch 1 */
                        data_ov115_020e9160.unk_85C = (s32) (data_ov115_020e9160.unk_85C | 0x80000);
                        Sound_PlaySe(0x89);
                        if (Option_WaitButtonRelease(temp_r0_2) == 0) {
                            data_ov115_020e9160.unk_85C = (s32) (data_ov115_020e9160.unk_85C & ~0x80000);
                            break;
                        }
                        return 0;
                    case 0x0:                           /* switch 1 */
                    case 0x1:                           /* switch 1 */
                        temp_r2 = (u32) (data_ov115_020e9160.u858.unk_858 << 8) >> 0x18;
                        if ((temp_r2 != 0x34) && (((s32 *) &data_ov115_020e99e4)[temp_r2] != -1)) {
                            Sound_PlaySe(0x88);
                            data_ov115_020e8d24.unk_C = (s32) ((data_ov115_020e8d24.unk_C & ~0xFF) | (u8) temp_r0_2);
                            if (Option_ScrollListLine(temp_r0_2, &data_ov115_020e8d28) == 0) {
                                var_r5 = 0xFFFF;
                            }
                        }
                        break;
                    case 0x2:                           /* switch 1 */
                        temp_r1 = (u32) (data_ov115_020e9160.u858.unk_858 << 8) >> 0x18;
                        if ((temp_r1 != 0x34) && (((s32 *) &data_ov115_020e99e4)[temp_r1] != -1)) {
                            var_r5 = 0xFFFF;
                            Option_DragScrollbar(&tp, &data_ov115_020e8d28);
                        }
                        break;
                    case 0x2B:                          /* switch 1 */
                    case 0x2C:                          /* switch 1 */
                        Sound_PlaySe(0x88);
                        data_ov115_020e8d3c.unk_414 = (s32) ((data_ov115_020e8d3c.unk_414 & ~0xFF) | (u8) temp_r0_2);
                        if (Option_ScrollListLine(temp_r0_2, &data_ov115_020e9148) == 0) {
                            var_r5 = 0xFFFF;
                        }
                        break;
                    case 0x2D:                          /* switch 1 */
                        var_r5 = 0xFFFF;
                        Option_DragScrollbar(&tp, &data_ov115_020e9148);
                        break;
                    case 0x6:                           /* switch 1 */
                    case 0x7:                           /* switch 1 */
                    case 0x8:                           /* switch 1 */
                        if (((s32 *) &data_ov115_020e99e4)[temp_r0_2 - 6] != -1) {
                            Sound_PlaySe(0x66);
                            data_ov115_020e9160.u858.unk_858 =
                                (s32) ((data_ov115_020e9160.u858.unk_858 & ~0xFF000000) | (temp_r0_2 << 0x18));
                            if (Option_WaitButtonRelease(temp_r0_2) == 0) {
                                data_ov115_020e9160.u858.unk_858 =
                                    (s32) ((data_ov115_020e9160.u858.unk_858 & ~0xFF000000) | 0x34000000);
                            } else {
                                temp_r2_2 = (((data_ov115_020e9160.u858.unk_858 & ~0xFF000000) | 0x34000000) & ~0xFF0000) |
                                            ((u32) ((temp_r0_2 - 6) << 0x18) >> 8);
                                data_ov115_020e9160.u858.unk_858 = temp_r2_2;
                                data_ov115_020e9160.unk_85C      = (s32) (data_ov115_020e9160.unk_85C | 0x60000);
                                data_ov115_020e8d24.unk_4        = 0;
                                data_ov115_020e8d24.unk_5        = 0;
                                data_ov115_020e8d24.unk_6        = 0;
                                data_ov115_020e9160.u858.unk_858 = (s32) ((temp_r2_2 & ~0xFF00) | 0x200);
                                Option_EnterPage();
                            }
                        }
                        break;
                    case 0x9:                           /* switch 1 */
                    case 0xA:                           /* switch 1 */
                    case 0xB:                           /* switch 1 */
                        Sound_PlaySe(0x66);
                        data_ov115_020e9160.unk_85C = (s32) ((data_ov115_020e9160.unk_85C & ~0xFF) | (u8) temp_r0_2);
                        if (Option_WaitButtonRelease(temp_r0_2) == 0) {
                            data_ov115_020e9160.unk_85C = (s32) ((data_ov115_020e9160.unk_85C & ~0xFF) | 0x34);
                        } else {
                            if (((s32 *) &data_ov115_020e99e4)[temp_r0_2 - 9] == -1) {
                                var_r1 = 8;
                            } else {
                                var_r1 = 5;
                            }
                            if (Option_ConfirmAndSave(temp_r0_2 - 9, var_r1) == 0) {
                                data_ov115_020e9160.unk_85C = (s32) ((data_ov115_020e9160.unk_85C & ~0xFF) | 0x34);
                            } else {
                                temp_r0_3                   = data_ov115_020e9160.unk_85C & ~0x200000;
                                data_ov115_020e9160.unk_85C = temp_r0_3;
                                temp_r2_3 =
                                    (data_ov115_020e9160.u858.unk_858 & ~0xFF0000) | ((u32) ((temp_r0_2 - 9) << 0x18) >> 8);
                                data_ov115_020e9160.u858.unk_858 = temp_r2_3;
                                data_ov115_020e9160.unk_85C      = (temp_r0_3 & ~0xFF) | 0x34;
                                data_ov115_020e9160.unk_85C |= 0x60000;
                                data_ov115_020e8d24.unk_4        = 0;
                                data_ov115_020e8d24.unk_5        = 0;
                                data_ov115_020e8d24.unk_6        = 0;
                                data_ov115_020e9160.u858.unk_858 = (s32) ((temp_r2_3 & ~0xFF00) | 0x200);
                                Option_EnterPage();
                            }
                        }
                        break;
                    case 0xC:                           /* switch 1 */
                        if (((u32) (data_ov115_020e9160.unk_85C << 8) >> 0x1E) == 0) {
                            var_r5 = 0xFFFF;
                            Sound_PlaySe(0x81);
                            if (data_ov115_020e9160.u858.bf.b8 != 0x18) {
                                data_ov115_020e9160.u858.bf.b8 = 0x18;
                                Option_EnterPage();
                            }
                        }
                        break;
                    case 0xD:                           /* switch 1 */
                        var_r5 = 0xFFFF;
                        Sound_PlaySe(0x81);
                        if (data_ov115_020e9160.u858.bf.b8 != 0x40) {
                            data_ov115_020e9160.u858.bf.b8 = 0x40;
                            Option_EnterPage();
                        }
                        break;
                    case 0xE:                           /* switch 1 */
                        var_r5 = 0xFFFF;
                        Sound_PlaySe(0x81);
                        if (data_ov115_020e9160.u858.bf.b8 != 4) {
                            data_ov115_020e9160.u858.bf.b8 = 4;
                            Option_EnterPage();
                        }
                        break;
                    case 0xF:                           /* switch 1 */
                        var_r5 = 0xFFFF;
                        if (CheckSavePossible() != 0) {
                            Sound_PlaySe(0x81);
                            if (data_ov115_020e9160.u858.bf.b8 != 1) {
                                data_ov115_020e9160.u858.bf.b8 = 1;
                                Option_EnterPage();
                            }
                        }
                        break;
                    case 0x10:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            temp_r1_2 = (u32) (data_ov115_020e8d20 << 0x1D) >> 0x1D;
                            if (temp_r1_2 != 0) {
                                data_ov115_020e8d20 = (data_ov115_020e8d20 & ~7) | ((temp_r1_2 - 1) & 7);
                            }
                        }
                        break;
                    case 0x11:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            var_r7 += 1;
                            temp_r1_3 = (u32) (data_ov115_020e8d20 << 0x1A) >> 0x1D;
                            if (temp_r1_3 != 0) {
                                data_ov115_020e8d20 =
                                    (data_ov115_020e8d20 & ~0x38) | ((u32) ((temp_r1_3 - 1) << 0x1D) >> 0x1A);
                            }
                        }
                        break;
                    case 0x12:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            var_r7 += 1;
                            temp_r1_4 = (u32) (data_ov115_020e8d20 << 0x17) >> 0x1D;
                            if (temp_r1_4 != 0) {
                                data_ov115_020e8d20 =
                                    (data_ov115_020e8d20 & ~0x1C0) | ((u32) ((temp_r1_4 - 1) << 0x1D) >> 0x17);
                            }
                        }
                        break;
                    case 0x13:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            var_r7 += 1;
                            temp_r1_5 = (u32) (data_ov115_020e8d20 << 0x14) >> 0x1E;
                            if (temp_r1_5 != 0) {
                                data_ov115_020e8d20 =
                                    (data_ov115_020e8d20 & ~0xC00) | ((u32) ((temp_r1_5 - 1) << 0x1E) >> 0x14);
                            } else {
                                data_ov115_020e8d20 = (data_ov115_020e8d20 & ~0xC00) | 0x400;
                            }
                        }
                        break;
                    case 0x14:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            temp_r1_6 = (u32) (data_ov115_020e8d20 << 0x1D) >> 0x1D;
                            if (temp_r1_6 < 4U) {
                                data_ov115_020e8d20 = (data_ov115_020e8d20 & ~7) | ((temp_r1_6 + 1) & 7);
                            }
                        }
                        break;
                    case 0x15:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            var_r7 += 1;
                            temp_r1_7 = (u32) (data_ov115_020e8d20 << 0x1A) >> 0x1D;
                            if (temp_r1_7 < 4U) {
                                data_ov115_020e8d20 =
                                    (data_ov115_020e8d20 & ~0x38) | ((u32) ((temp_r1_7 + 1) << 0x1D) >> 0x1A);
                            }
                        }
                        break;
                    case 0x16:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            var_r7 += 1;
                            temp_r1_8 = (u32) (data_ov115_020e8d20 << 0x17) >> 0x1D;
                            if (temp_r1_8 < 4U) {
                                data_ov115_020e8d20 =
                                    (data_ov115_020e8d20 & ~0x1C0) | ((u32) ((temp_r1_8 + 1) << 0x1D) >> 0x17);
                            }
                        }
                        break;
                    case 0x17:                          /* switch 1 */
                        if (Option_PressTabButton() != 0) {
                            var_r7 += 1;
                            temp_r1_9 = (u32) (data_ov115_020e8d20 << 0x14) >> 0x1E;
                            if (temp_r1_9 >= 1U) {
                                data_ov115_020e8d20 &= ~0xC00;
                            } else {
                                data_ov115_020e8d20 =
                                    (data_ov115_020e8d20 & ~0xC00) | ((u32) ((temp_r1_9 + 1) << 0x1E) >> 0x14);
                            }
                        }
                        break;
                    case 0x18:                          /* switch 1 */
                    case 0x19:                          /* switch 1 */
                    case 0x1A:                          /* switch 1 */
                    case 0x1B:                          /* switch 1 */
                    case 0x1C:                          /* switch 1 */
                        var_r5 = 0xFFFF;
                        Sound_PlaySe(0x66);
                        data_ov115_020e8d20 = (data_ov115_020e8d20 & ~7) | ((temp_r0_2 - 0x18) & 7);
                        break;
                    case 0x1D:                          /* switch 1 */
                    case 0x1E:                          /* switch 1 */
                    case 0x1F:                          /* switch 1 */
                    case 0x20:                          /* switch 1 */
                    case 0x21:                          /* switch 1 */
                        var_r5 = 0xFFFF;
                        Sound_PlaySe(0x66);
                        data_ov115_020e8d20 = (data_ov115_020e8d20 & ~0x38) | ((u32) ((temp_r0_2 - 0x1D) << 0x1D) >> 0x1A);
                        var_r7 += 1;
                        break;
                    case 0x22:                          /* switch 1 */
                    case 0x23:                          /* switch 1 */
                    case 0x24:                          /* switch 1 */
                    case 0x25:                          /* switch 1 */
                    case 0x26:                          /* switch 1 */
                        var_r5 = 0xFFFF;
                        Sound_PlaySe(0x66);
                        data_ov115_020e8d20 = (data_ov115_020e8d20 & ~0x1C0) | ((u32) ((temp_r0_2 - 0x22) << 0x1D) >> 0x17);
                        var_r7 += 1;
                        break;
                    case 0x27:                          /* switch 1 */
                        var_r5 = 0xFFFF;
                        Sound_PlaySe(0x66);
                        temp_r2_4 = (u32) (data_ov115_020e8d20 << 0x14) >> 0x1E;
                        switch (temp_r2_4) {            /* switch 2; irregular */
                            case 0:                         /* switch 2 */
                                data_ov115_020e8d20 &= ~0x200;
                                var_r7 += 1;
                                break;
                            case 1:                         /* switch 2 */
                                data_ov115_020e8d20 |= 0x200;
                                var_r7 += 1;
                                break;
                        }
                        break;
                    case 0x28:                          /* switch 1 */
                        Sound_PlaySe(0x66);
                        data_ov115_020e9160.unk_85C = (s32) (data_ov115_020e9160.unk_85C | 0x100000);
                        if (Option_WaitButtonRelease(temp_r0_2) == 0) {
                            data_ov115_020e9160.unk_85C = (s32) (data_ov115_020e9160.unk_85C & ~0x100000);
                        } else {
                            Option_SetDefaultConfig();
                            Option_StoreConfigToGame();
                            var_r7 += 1;
                            data_ov115_020e9160.unk_85C = (s32) (data_ov115_020e9160.unk_85C & ~0x100000);
                        }
                        break;
                    case 0x2E:                          /* switch 1 */
                    case 0x2F:                          /* switch 1 */
                    case 0x30:                          /* switch 1 */
                    case 0x31:                          /* switch 1 */
                    case 0x32:                          /* switch 1 */
                    case 0x33:                          /* switch 1 */
                        var_r5 = 0xFFFF;
                        if (data_ov115_020e8d3c.cells[(u32) (data_ov115_020e8d3c.unk_40D + temp_r0_2 - 0x2E)].b1) {
                            Sound_PlaySe(0x66);
                            data_ov115_020e8d3c.cells[(u32) (data_ov115_020e8d3c.unk_40D + temp_r0_2 - 0x2E)].b2 = 1;
                            if (Option_WaitButtonRelease(temp_r0_2) == 0) {
                                data_ov115_020e8d3c.cells[(u32) (data_ov115_020e8d3c.unk_40D + temp_r0_2 - 0x2E)].b2 = 0;
                                break;
                            }
                            data_ov115_020e8d3c.cells[(u32) (data_ov115_020e8d3c.unk_40D + temp_r0_2 - 0x2E)].b0 = 0;
                            data_ov115_020e99d4 = data_ov115_020e7f38[(u32) (data_ov115_020e8d3c.unk_40D + temp_r0_2 - 0x2E)];
                            return 1;
                        }
                        break;
                }
                if (var_r5 == 0xFFFF) {
                    var_r6 = 1;
                }
                goto loop_3;
            } else {
                if (var_r5 > 0) {
                    var_r6 = 1;
                    var_r5 -= 1;
                } else {
                    var_r6 = 0;
                }
                goto loop_3;
            }
        } else {
            goto loop_3;
        }
    } else {
        data_ov115_020e8d24.unk_C   = (s32) ((data_ov115_020e8d24.unk_C & ~0xFF) | 0x34);
        var_r6                      = 0;
        data_ov115_020e8d3c.unk_414 = (s32) ((data_ov115_020e8d3c.unk_414 & ~0xFF) | 0x34);
        var_r5                      = 0x10;
        data_ov115_020e9160.unk_85C = (s32) ((data_ov115_020e9160.unk_85C & ~0xFF00) | 0x3400);
        goto loop_3;
    }
}
