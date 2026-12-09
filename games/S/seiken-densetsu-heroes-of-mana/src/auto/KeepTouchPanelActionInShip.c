/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

M2C_UNK ChangeObjAnimeInShipAeng(u16, u32);         /* extern */
M2C_UNK DeleteHelpInShip();                         /* extern */
M2C_UNK DeleteSecchiIconGaiaKazuKazu();             /* extern */
M2C_UNK DeleteShisetuUnitName();            /* extern */
M2C_UNK DeleteUnitStatusInShip();                   /* extern */
s32 GetShisetuBoardPos(u16, u16);                   /* extern */
s32 GetShisetuNoWithGodBeast(s32);                  /* extern */
s32 GetTouchPanelStatus(); /* extern */
M2C_UNK LeaveTouchPanelActionInShip();              /* extern */
M2C_UNK PutHelpInShip(M2C_UNK, s32);                /* extern */
M2C_UNK PutOffButton();                             /* extern */
M2C_UNK PutSecchiIconGaiaKazuKazu(s32, M2C_UNK);    /* extern */
M2C_UNK PutShisetuUnitName(M2C_UNK, s32);           /* extern */
M2C_UNK PutUnitStatusInShip(s32, M2C_UNK);          /* extern */
M2C_UNK RedrawCoseByKazu(s32);                      /* extern */
M2C_UNK ResetIconBright(s32);                       /* extern */
M2C_UNK Ring_SoundEffect(M2C_UNK);                  /* extern */
M2C_UNK TouchSoundByShisetu(s32);                   /* extern */
M2C_UNK changeShisetuPosBoard(u16);                 /* extern */
M2C_UNK changeUnitListSel(s32);                     /* extern */
u16 getComIcon(s32, s16, s16);                      /* extern */
extern void *data_ov000_0204d468;
extern void *data_ov000_0204d46c;
extern M2C_UNK data_ov003_020b22d0;
extern M2C_UNK data_ov109_020e53f0;
extern void *data_ov109_020e54c0;

s32 KeepTouchPanelActionInShip(s32 arg7) {
    s32 var_r0;
    u16 var_r4;
    s32 var_r5;
    s16 temp_r2;
    s16 temp_r3;
    s32 temp_ip;
    s32 temp_r0_10;
    s32 temp_r0_3;
    s32 temp_r0_7;
    s32 temp_r1_2;
    s32 temp_r2_2;
    s32 temp_r3_2;
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r8_2;
    u16 temp_r0_2;
    u16 temp_r0_4;
    u16 temp_r0_5;
    u16 temp_r0_6;
    s32 temp_r0_8;
    u16 temp_r0_9;
    u16 var_r6;
    u32 temp_lsr;
    u32 temp_lsr_2;
    u32 temp_r0;
    u32 temp_r8;
    void *temp_r1;
    var_r5 = 0;
    var_r6 = getComIcon(M2C_FIELD(data_ov109_020e54c0, s32 *, 0x3C), M2C_FIELD(data_ov000_0204d46c, s16 *, 0x28),
                        M2C_FIELD(data_ov000_0204d46c, s16 *, 0x2A));
    var_r4 = M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC);
    M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = 0xFFFFU;
    switch (var_r6) {
        case 0xFF06:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 2) {
                M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                    (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
                temp_r0_5 = M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10);
                if (temp_r0_5 != 0) {
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10) = (u16) (temp_r0_5 - 1);
                }
                if (M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10) == 0) {
                    LeaveTouchPanelActionInShip();
                    M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                        (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x7C00) | 0x800);
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10) = 0xAU;
                }
            }
            var_r5 = 1;
            break;
        case 0xFF07:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 3) {
                M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                    (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
                temp_r0_6 = M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10);
                if (temp_r0_6 != 0) {
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10) = (u16) (temp_r0_6 - 1);
                }
                if (M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10) == 0) {
                    LeaveTouchPanelActionInShip();
                    M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                        (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x7C00) | 0xC00);
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0x10) = 0xAU;
                }
            }
            var_r5 = 1;
            break;
        case 0xFF0A:
        case 0xFF0B:
        case 0xFF0C:
        case 0xFF0D:
        case 0xFF0E:
        case 0xFF0F:
        case 0xFF10:
        case 0xFF11:
        case 0xFF12:
        case 0xFF13:
        case 0xFF14:
        case 0xFF15:
        case 0xFF16:
        case 0xFF17:
        case 0xFF18:
        case 0xFF19:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 1) {
                if (var_r4 != var_r6) {
                    if (((u32) var_r4 >= 0xFF09U) && ((u32) var_r4 <= 0xFF1AU)) {
                        ResetIconBright(var_r4);
                    }
                    if (M2C_FIELD(M2C_FIELD(&data_ov003_020b22d0, void **, 8), s16 *, 0x72) % 3 != 2) {
                        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                        M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                            (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
                        PutShisetuUnitName(9, var_r6 + 0xFFFF00F6);
                        PutHelpInShip(0xA, var_r6 + 0xFFFF00F6);
                        if ((GetTouchPanelStatus() & 1) == 1) {
                            TouchSoundByShisetu(var_r6 + 0xFFFF00F6);
                        }
                        PutSecchiIconGaiaKazuKazu(var_r6 + 0xFFFF00F6, 0);
                    } else {
                        DeleteShisetuUnitName();
                        DeleteHelpInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        PutOffButton();
                        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = 0xFFFFU;
                        var_r6                                     = M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC);
                    }
                    var_r4 = var_r6;
                } else {
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                }
            }
            break;
        case 0xFF26:
        case 0xFF27:
        case 0xFF28:
        case 0xFF29:
        case 0xFF2A:
        case 0xFF2B:
        case 0xFF2C:
        case 0xFF2D:
        case 0xFF2E:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 0xA) {
                if (var_r4 != var_r6) {
                    if ((M2C_FIELD(M2C_FIELD(&data_ov003_020b22d0, void **, 8), s16 *, 0x72) - 0x50) % 3 != 2) {
                        if (GetTouchPanelStatus() == 1) {
                            Ring_SoundEffect(0x65);
                        }
                        ResetIconBright(M2C_FIELD(data_ov109_020e54c0, u8 *, 0x34) + 0xFF26);
                        M2C_FIELD(data_ov109_020e54c0, u8 *, 0x34) = (u8) (var_r6 + 0xFFFF00DA);
                        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                        M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                            (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
                        RedrawCoseByKazu(var_r6 + 0xFFFF00DB);
                    } else {
                        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r4;
                        var_r6                                     = M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC);
                    }
                    var_r4 = var_r6;
                } else {
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                }
            }
            break;
        case 0xFF1C:
        case 0xFF1D:
        case 0xFF1E:
        case 0xFF1F:
        case 0xFF20:
        case 0xFF21:
        case 0xFF22:
        case 0xFF23:
            temp_r3_2 = M2C_FIELD(data_ov109_020e54c0, s32 *, 4);
            if (((u32) (temp_r3_2 << 0x11) >> 0x1B) == 7) {
                temp_r8_2 = var_r6 - 0xFF1B;
                if (((u32) (temp_r3_2 << 5) >> 0x1C) != temp_r8_2) {
                    temp_r1 = data_ov109_020e54c0 + ((var_r6 - 0xFF1C) * 4);
                    if (M2C_FIELD(temp_r1, s32 *, 0x3A8) == 0) {
                        temp_r7 = M2C_FIELD(temp_r1, s32 *, 0x368);
                        if (GetTouchPanelStatus() == 1) {
                            Ring_SoundEffect(0x65);
                        }
                        changeUnitListSel(temp_r8_2);
                        DeleteShisetuUnitName();
                        PutHelpInShip(0xB, temp_r7);
                        if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x1B) >> 0x1B) == 0xB) {
                            PutSecchiIconGaiaKazuKazu(temp_r7, 2);
                            PutUnitStatusInShip(temp_r7, 1);
                        } else {
                            PutSecchiIconGaiaKazuKazu(temp_r7, 1);
                            PutUnitStatusInShip(temp_r7, 0);
                        }
                        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                        M2C_FIELD(data_ov109_020e54c0, s32 *, 4) = (s32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000);
                    } else {
                        DeleteHelpInShip();
                        DeleteSecchiIconGaiaKazuKazu();
                        changeUnitListSel(0);
                        DeleteUnitStatusInShip();
                        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = 0xFFFFU;
                    }
                }
            }
            break;
        case 0xFF6F:
        case 0xFF70:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 4) {
                M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                M2C_FIELD(data_ov109_020e54c0, s32 *, 4)   = (s32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000);
                return var_r5;
            }
            break;
        case 0xFF01:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 5) {
                M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                    (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
            }
            break;
        case 0xFF6A:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 9) {
                M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                    (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
            }
            break;
        case 0xFF68:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 8) {
                M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                    (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
            }
            break;
        case 0xFF34:
        case 0xFF35:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 6) {
                M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
                M2C_FIELD(data_ov109_020e54c0, s32 *, 4) =
                    (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
            }
            break;
        case 0xFF38:
        case 0xFF39:
        case 0xFF3A:
        case 0xFF3B:
        case 0xFF3C:
        case 0xFF3D:
        case 0xFF3E:
        case 0xFF3F:
            if (((u32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x20) << 0x12) >> 0x1F) != 0) {
                temp_r0_8 = GetShisetuBoardPos((u16) M2C_FIELD(data_ov000_0204d46c, s16 *, 0x28),
                                               (u16) M2C_FIELD(data_ov000_0204d46c, s16 *, 0x2A));
                if (temp_r0_8 != 0) {
                    var_r6 = temp_r0_8 + 0xFF37;
                    goto block_171;
                }
            } else {
            block_171:
                temp_r1_2 = M2C_FIELD(data_ov109_020e54c0, s32 *, 4);
                if (((u32) (temp_r1_2 << 0x1B) >> 0x1B) == 0) {
                    temp_r0_9 = var_r6 + 0xFFFF00C9;
                    if (((u32) (temp_r1_2 << 9) >> 0x1C) != temp_r0_9) {
                        DeleteHelpInShip();
                        changeShisetuPosBoard(temp_r0_9);
                        temp_r0_10 =
                            GetShisetuNoWithGodBeast(((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 9) >> 0x1C) - 1);
                        if (temp_r0_10 != -1) {
                            PutHelpInShip(0xA, temp_r0_10);
                            if ((GetTouchPanelStatus() & 1) == 1) {
                                TouchSoundByShisetu(temp_r0_10);
                            }
                        } else if ((GetTouchPanelStatus() & 1) == 1) {
                            Ring_SoundEffect(0x65);
                        }
                    }
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = 0xFF64U;
                }
            }
            break;
        case 0xFF65:
            M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r6;
            M2C_FIELD(data_ov109_020e54c0, s32 *, 4) = (s32) ((M2C_FIELD(data_ov109_020e54c0, s32 *, 4) & ~0x78000) | 0x8000);
            break;
        case 0xFF42:
        case 0xFF43:
        case 0xFF44:
        case 0xFF45:
        case 0xFF46:
        case 0xFF47:
        case 0xFF48:
        case 0xFF49:
        case 0xFF4A:
        case 0xFF4B:
        case 0xFF4C:
        case 0xFF4D:
        case 0xFF4E:
        case 0xFF4F:
        case 0xFF50:
        case 0xFF51:
        case 0xFF52:
        case 0xFF53:
        case 0xFF54:
        case 0xFF55:
        case 0xFF56:
        case 0xFF57:
        case 0xFF58:
        case 0xFF59:
            break;
        default:
        case 0xFF02:
        case 0xFF03:
        case 0xFF04:
        case 0xFF05:
        case 0xFF08:
        case 0xFF09:
        case 0xFF1A:
        case 0xFF1B:
        case 0xFF24:
        case 0xFF25:
        case 0xFF2F:
        case 0xFF30:
        case 0xFF31:
        case 0xFF32:
        case 0xFF33:
        case 0xFF36:
        case 0xFF37:
        case 0xFF40:
        case 0xFF41:
        case 0xFF5A:
        case 0xFF5B:
        case 0xFF5C:
        case 0xFF5D:
        case 0xFF5E:
        case 0xFF5F:
        case 0xFF60:
        case 0xFF61:
        case 0xFF62:
        case 0xFF63:
        case 0xFF64:
        case 0xFF66:
        case 0xFF67:
        case 0xFF69:
        case 0xFF6B:
        case 0xFF6C:
        case 0xFF6D:
        case 0xFF6E:
            if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x1B) >> 0x1B) == 0) {
                var_r6 = GetShisetuBoardPos((u16) M2C_FIELD(data_ov000_0204d46c, s16 *, 0x28),
                                            (u16) M2C_FIELD(data_ov000_0204d46c, s16 *, 0x2A));
                if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 9) >> 0x1C) != var_r6) {
                    DeleteHelpInShip();
                    changeShisetuPosBoard(var_r6);
                    temp_r0_3 = GetShisetuNoWithGodBeast(((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 9) >> 0x1C) - 1);
                    if (temp_r0_3 != -1) {
                        PutHelpInShip(0xA, temp_r0_3);
                        if ((GetTouchPanelStatus() & 1) == 1) {
                            TouchSoundByShisetu(temp_r0_3);
                        }
                    } else if ((GetTouchPanelStatus() & 1) == 1) {
                        Ring_SoundEffect(0x65);
                    }
                }
                if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 9) >> 0x1C) != 0) {
                    M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = 0xFF64U;
                }
            }
            break;
    }
    if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 1) {
        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r4;
        var_r4                                     = 0xFFFF;
    }
    if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 0xA) {
        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r4;
        var_r4                                     = 0xFFFF;
    }
    if (((u32) var_r4 >= 0xFF1CU) && ((u32) var_r4 <= 0xFF23U)) {
        M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) = var_r4;
    }
    if (((u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0x11) >> 0x1B) == 4) {
        return var_r5;
    } else {
        if (M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC) != var_r4) {
            if (var_r4 != 0xFFFF) {
                ResetIconBright(var_r4);
            }
            temp_r0_4 = M2C_FIELD(data_ov109_020e54c0, u16 *, 0xC);
            if (temp_r0_4 != 0xFFFF) {
                ChangeObjAnimeInShipAeng(temp_r0_4, (u32) (M2C_FIELD(data_ov109_020e54c0, s32 *, 4) << 0xD) >> 0x1C);
            }
        }
    }
    return var_r5;
}
