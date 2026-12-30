#include "game_state.h"

s32 Routine_SetEvPos(s32);
s32 ObjSet(s32, s32, s32, s32);
s32 GetUnitStatus(s32);
s32 RecoverHpOrResourceByPer(s32, s32);
s32 Routine_SetEvPosFadeIn();

void Scenario27_RespawnUnitsF01ToF03(void) {
    s32 spotBit;
    u32 spot;
    u32 spot2;
    u32 spot3;

    spotBit = 0;
    if ((GetUnitStatus(0xF04) == 2) || (GetUnitStatus(0xF04) == 3)) {
        spot = gBattle->scriptVar6;
        switch (spot) {                          /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
                spotBit = 1;
                if ((gBattle->scriptVar7 == 5) && (GetUnitStatus(0xF02) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 5) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 5) {
                    spotBit = 0;
                }
                break;
            case 1:                                     /* switch 1 */
                spotBit = 2;
                if ((gBattle->scriptVar7 == 4) && (GetUnitStatus(0xF02) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 4) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 4) {
                    spotBit = 0;
                }
                break;
            case 2:                                     /* switch 1 */
                spotBit = 4;
                if ((gBattle->scriptVar7 == 3) && (GetUnitStatus(0xF02) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 3) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 3) {
                    spotBit = 0;
                }
                break;
            case 3:                                     /* switch 1 */
                spotBit = 8;
                if ((gBattle->scriptVar7 == 2) && (GetUnitStatus(0xF02) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 2) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 2) {
                    spotBit = 0;
                }
                break;
            case 4:                                     /* switch 1 */
                spotBit = 0x10;
                if ((gBattle->scriptVar7 == 1) && (GetUnitStatus(0xF02) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 1) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 1) {
                    spotBit = 0;
                }
                break;
            case 5:                                     /* switch 1 */
                spotBit = 0x20;
                if ((gBattle->scriptVar7 == 0) && (GetUnitStatus(0xF02) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 0) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 0) {
                    spotBit = 0;
                }
                break;
        }
        if ((GetUnitStatus(0xF01) == 0) && (spotBit != 0)) {
            Routine_SetEvPosFadeIn();
            Routine_SetEvPos(2);
            RecoverHpOrResourceByPer(0xF01, 0x64);
            gBattle->scriptVar5 ^= 1;
            switch (spotBit) {                       /* switch 2; irregular */
                case 1:                                 /* switch 2 */
                    ObjSet(0xF01, 7, 0x10, 0xB);
                    ObjSet(0xF01, 3, 4, 0);
                    break;
                case 2:                                 /* switch 2 */
                    ObjSet(0xF01, 7, 0xB, 0x1B);
                    ObjSet(0xF01, 3, 0, 0);
                    break;
                case 4:                                 /* switch 2 */
                    ObjSet(0xF01, 7, 0x1E, 9);
                    ObjSet(0xF01, 3, 4, 0);
                    break;
                case 8:                                 /* switch 2 */
                    ObjSet(0xF01, 7, 0x1F, 0x1B);
                    ObjSet(0xF01, 3, 6, 0);
                    break;
                case 16:                                /* switch 2 */
                    ObjSet(0xF01, 7, 7, 0xB);
                    ObjSet(0xF01, 3, 4, 0);
                    break;
                case 32:                                /* switch 2 */
                    ObjSet(0xF01, 7, 0x15, 0x14);
                    ObjSet(0xF01, 3, 0, 0);
                    break;
            }
        }
    }
    if ((spotBit != 0) && ((GetUnitStatus(0xF05) == 2) || (GetUnitStatus(0xF05) == 3))) {
        spot2 = gBattle->scriptVar7;
        switch (spot2) {                        /* switch 3 */
            default:                                    /* switch 3 */
                break;
            case 0:                                     /* switch 3 */
                spotBit = 1;
                if ((gBattle->scriptVar6 == 5) && (GetUnitStatus(0xF01) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 5) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 5) {
                    spotBit = 0;
                }
                break;
            case 1:                                     /* switch 3 */
                spotBit = 2;
                if ((gBattle->scriptVar6 == 4) && (GetUnitStatus(0xF01) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 4) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 4) {
                    spotBit = 0;
                }
                break;
            case 2:                                     /* switch 3 */
                spotBit = 4;
                if ((gBattle->scriptVar6 == 3) && (GetUnitStatus(0xF01) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 3) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 3) {
                    spotBit = 0;
                }
                break;
            case 3:                                     /* switch 3 */
                spotBit = 8;
                if ((gBattle->scriptVar6 == 2) && (GetUnitStatus(0xF01) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 2) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 2) {
                    spotBit = 0;
                }
                break;
            case 4:                                     /* switch 3 */
                spotBit = 0x10;
                if ((gBattle->scriptVar6 == 1) && (GetUnitStatus(0xF01) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 1) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 1) {
                    spotBit = 0;
                }
                break;
            case 5:                                     /* switch 3 */
                spotBit = 0x20;
                if ((gBattle->scriptVar6 == 0) && (GetUnitStatus(0xF01) != 0)) {
                    spotBit = 0;
                } else if ((gBattle->scriptVar8 == 0) && (GetUnitStatus(0xF03) != 0)) {
                    spotBit = 0;
                } else if (gBattle->scriptVar9 == 0) {
                    spotBit = 0;
                }
                break;
        }
        if (GetUnitStatus(0xF02) == 0) {
            Routine_SetEvPosFadeIn();
            Routine_SetEvPos(3);
            RecoverHpOrResourceByPer(0xF02, 0x64);
            gBattle->scriptVar5 ^= 2;
            switch (spotBit) {                       /* switch 4; irregular */
                case 1:                                 /* switch 4 */
                    ObjSet(0xF02, 7, 0x10, 0xB);
                    ObjSet(0xF02, 3, 4, 0);
                    break;
                case 2:                                 /* switch 4 */
                    ObjSet(0xF02, 7, 0xB, 0x1B);
                    ObjSet(0xF02, 3, 0, 0);
                    break;
                case 4:                                 /* switch 4 */
                    ObjSet(0xF02, 7, 0x1E, 9);
                    ObjSet(0xF02, 3, 4, 0);
                    break;
                case 8:                                 /* switch 4 */
                    ObjSet(0xF02, 7, 0x1F, 0x1B);
                    ObjSet(0xF02, 3, 6, 0);
                    break;
                case 16:                                /* switch 4 */
                    ObjSet(0xF02, 7, 7, 0xB);
                    ObjSet(0xF02, 3, 4, 0);
                    break;
                case 32:                                /* switch 4 */
                    ObjSet(0xF02, 7, 0x15, 0x14);
                    ObjSet(0xF02, 3, 0, 0);
                    break;
            }
        }
    }
    if (spotBit == 0) {
        return;
    }
    if ((GetUnitStatus(0xF06) != 2) && (GetUnitStatus(0xF06) != 3)) {
        return;
    }
    spot3 = gBattle->scriptVar8;
    switch (spot3) {                            /* switch 5 */
        default:                                        /* switch 5 */
            break;
        case 0:                                         /* switch 5 */
            spotBit = 1;
            if ((gBattle->scriptVar6 == 5) && (GetUnitStatus(0xF01) != 0)) {
                spotBit = 0;
            } else if ((gBattle->scriptVar7 == 5) && (GetUnitStatus(0xF02) != 0)) {
                spotBit = 0;
            } else if (gBattle->scriptVar9 == 5) {
                spotBit = 0;
            }
            break;
        case 1:                                         /* switch 5 */
            spotBit = 2;
            if ((gBattle->scriptVar6 == 4) && (GetUnitStatus(0xF01) != 0)) {
                spotBit = 0;
            } else if ((gBattle->scriptVar7 == 4) && (GetUnitStatus(0xF02) != 0)) {
                spotBit = 0;
            } else if (gBattle->scriptVar9 == 4) {
                spotBit = 0;
            }
            break;
        case 2:                                         /* switch 5 */
            spotBit = 4;
            if ((gBattle->scriptVar6 == 3) && (GetUnitStatus(0xF01) != 0)) {
                spotBit = 0;
            } else if ((gBattle->scriptVar7 == 3) && (GetUnitStatus(0xF02) != 0)) {
                spotBit = 0;
            } else if (gBattle->scriptVar9 == 3) {
                spotBit = 0;
            }
            break;
        case 3:                                         /* switch 5 */
            spotBit = 8;
            if ((gBattle->scriptVar6 == 2) && (GetUnitStatus(0xF01) != 0)) {
                spotBit = 0;
            } else if ((gBattle->scriptVar7 == 2) && (GetUnitStatus(0xF02) != 0)) {
                spotBit = 0;
            } else if (gBattle->scriptVar9 == 2) {
                spotBit = 0;
            }
            break;
        case 4:                                         /* switch 5 */
            spotBit = 0x10;
            if ((gBattle->scriptVar6 == 1) && (GetUnitStatus(0xF01) != 0)) {
                spotBit = 0;
            } else if ((gBattle->scriptVar7 == 1) && (GetUnitStatus(0xF02) != 0)) {
                spotBit = 0;
            } else if (gBattle->scriptVar9 == 1) {
                spotBit = 0;
            }
            break;
        case 5:                                         /* switch 5 */
            spotBit = 0x20;
            if ((gBattle->scriptVar6 == 0) && (GetUnitStatus(0xF01) != 0)) {
                spotBit = 0;
            } else if ((gBattle->scriptVar7 == 0) && (GetUnitStatus(0xF02) != 0)) {
                spotBit = 0;
            } else if (gBattle->scriptVar9 == 0) {
                spotBit = 0;
            }
            break;
    }
    if (GetUnitStatus(0xF03) != 0) {
        return;
    }
    Routine_SetEvPosFadeIn();
    Routine_SetEvPos(4);
    RecoverHpOrResourceByPer(0xF03, 0x64);
    gBattle->scriptVar5 ^= 4;
    switch (spotBit) {                               /* switch 6; irregular */
        case 1:                                         /* switch 6 */
            ObjSet(0xF03, 7, 0x10, 0xB);
            ObjSet(0xF03, 3, 4, 0);
            return;
        case 2:                                         /* switch 6 */
            ObjSet(0xF03, 7, 0xB, 0x1B);
            ObjSet(0xF03, 3, 0, 0);
            return;
        case 4:                                         /* switch 6 */
            ObjSet(0xF03, 7, 0x1E, 9);
            ObjSet(0xF03, 3, 4, 0);
            return;
        case 8:                                         /* switch 6 */
            ObjSet(0xF03, 7, 0x1F, 0x1B);
            ObjSet(0xF03, 3, 6, 0);
            return;
        case 16:                                        /* switch 6 */
            ObjSet(0xF03, 7, 7, 0xB);
            ObjSet(0xF03, 3, 4, 0);
            return;
        case 32:                                        /* switch 6 */
            ObjSet(0xF03, 7, 0x15, 0x14);
            ObjSet(0xF03, 3, 0, 0);
            return;
            return;
    }
}
