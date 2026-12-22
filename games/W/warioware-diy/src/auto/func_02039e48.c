/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02001c50();             /* extern */
s32 func_02007558();                       /* extern */
M2C_UNK func_0200df2c();                            /* extern */
M2C_UNK func_0202a3dc(); /* extern */
M2C_UNK func_0202a434(); /* extern */
M2C_UNK func_0202a460(); /* extern */
M2C_UNK func_0202c2e8();                   /* extern */
M2C_UNK func_0202c364();                   /* extern */
s32 func_0202c4b0();                  /* extern */
M2C_UNK func_0202c4e0();              /* extern */
M2C_UNK func_0202c52c();          /* extern */
M2C_UNK func_0202c6c4();          /* extern */
M2C_UNK func_0202c7a0();          /* extern */
M2C_UNK func_0202c854();          /* extern */
M2C_UNK func_0203a394();                      /* extern */
extern M2C_UNK data_0219f920;
extern M2C_UNK data_021a2d24;
extern M2C_UNK data_021cad24;

void func_02039e48(void *arg0) {
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r1;

    func_0200df2c();
    if (M2C_FIELD(arg0, u32 *, 0x170) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x188) != 0) {
        if ((s32) M2C_FIELD(arg0, s32 *, 0xC) < 0x3C000) {
            return;
        }
        func_0203a394(arg0);
        return;
    }
    if (func_02007558(&data_0219f920) == 0) {
        return;
    }
    func_02001c50(arg0 + 0x174, 0);
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x170);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 1:                                         /* switch 1 */
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x174);
            switch (temp_r0) {                          /* switch 2; irregular */
                case 2:                                     /* switch 2 */
                    M2C_FIELD(arg0, u8 *, 0x188) = 1U;
                    break;
                case 0:                                     /* switch 2 */
                    func_0202c2e8(&data_021a2d24);
                    break;
                case 1:                                     /* switch 2 */
                    func_0202c364(&data_021a2d24);
                    break;
            }
            break;
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
        case 5:                                         /* switch 1 */
        case 6:                                         /* switch 1 */
        case 7:                                         /* switch 1 */
        case 8:                                         /* switch 1 */
        case 9:                                         /* switch 1 */
        case 10:                                        /* switch 1 */
        case 11:                                        /* switch 1 */
        case 12:                                        /* switch 1 */
        case 13:                                        /* switch 1 */
        case 14:                                        /* switch 1 */
        case 15:                                        /* switch 1 */
        case 16:                                        /* switch 1 */
        case 17:                                        /* switch 1 */
        case 18:                                        /* switch 1 */
        case 19:                                        /* switch 1 */
        case 20:                                        /* switch 1 */
        case 21:                                        /* switch 1 */
        case 22:                                        /* switch 1 */
            temp_r0_2 = M2C_FIELD(arg0, u32 *, 0x174);
            switch (temp_r0_2) {                        /* switch 3 */
                default:                                    /* switch 3 */
                    break;
                case 0:                                     /* switch 3 */
                    if (func_0202c4b0(&data_021a2d24, M2C_FIELD(arg0, s32 *, 0x18C)) == 0) {
                        M2C_FIELD(arg0, u8 *, 0x188) = 1U;
                    }
                    break;
                case 1:                                     /* switch 3 */
                    func_0202c4e0(&data_021a2d24, M2C_FIELD(arg0, s32 *, 0x18C));
                    break;
                case 2:                                     /* switch 3 */
                    switch (temp_r1) {                      /* switch 4 */
                        default:                                /* switch 4 */
                            break;
                        case 2:                                 /* switch 4 */
                            func_0202c52c(&data_021a2d24, 0);
                            break;
                        case 3:                                 /* switch 4 */
                            func_0202c6c4(&data_021a2d24, 0);
                            break;
                        case 4:                                 /* switch 4 */
                            func_0202c854(&data_021a2d24, 0);
                            break;
                        case 5:                                 /* switch 4 */
                            func_0202c52c(&data_021a2d24, 0);
                            break;
                        case 6:                                 /* switch 4 */
                            func_0202c6c4(&data_021a2d24, 0);
                            break;
                        case 7:                                 /* switch 4 */
                            func_0202c854(&data_021a2d24, 0);
                            break;
                        case 8:                                 /* switch 4 */
                            func_0202c7a0(&data_021a2d24, 0);
                            break;
                        case 9:                                 /* switch 4 */
                            func_0202c52c(&data_021a2d24, 1);
                            break;
                        case 10:                                /* switch 4 */
                            func_0202c6c4(&data_021a2d24, 1);
                            break;
                        case 11:                                /* switch 4 */
                            func_0202c854(&data_021a2d24, 1);
                            break;
                        case 12:                                /* switch 4 */
                            func_0202c52c(&data_021a2d24, 1);
                            break;
                        case 13:                                /* switch 4 */
                            func_0202c6c4(&data_021a2d24, 1);
                            break;
                        case 14:                                /* switch 4 */
                            func_0202c854(&data_021a2d24, 1);
                            break;
                        case 15:                                /* switch 4 */
                            func_0202c7a0(&data_021a2d24, 1);
                            break;
                        case 16:                                /* switch 4 */
                            func_0202c52c(&data_021a2d24, 2);
                            break;
                        case 17:                                /* switch 4 */
                            func_0202c6c4(&data_021a2d24, 2);
                            break;
                        case 18:                                /* switch 4 */
                            func_0202c854(&data_021a2d24, 2);
                            break;
                        case 19:                                /* switch 4 */
                            func_0202c52c(&data_021a2d24, 2);
                            break;
                        case 20:                                /* switch 4 */
                            func_0202c6c4(&data_021a2d24, 2);
                            break;
                        case 21:                                /* switch 4 */
                            func_0202c854(&data_021a2d24, 2);
                            break;
                        case 22:                                /* switch 4 */
                            func_0202c7a0(&data_021a2d24, 2);
                            break;
                    }
                    break;
                case 3:                                     /* switch 3 */
                    func_0202c2e8(&data_021a2d24);
                    break;
                case 4:                                     /* switch 3 */
                    temp_r0_3 = temp_r1 - 5;
                    switch (temp_r0_3) {                    /* switch 5 */
                        default:                                /* switch 5 */
                            break;
                        case 0:                                 /* switch 5 */
                            func_0202a3dc(&data_021a2d24, 0, M2C_FIELD(&data_021cad24, s32 *, 0xB30), 0);
                            break;
                        case 1:                                 /* switch 5 */
                            func_0202a460(&data_021a2d24, 0, M2C_FIELD(&data_021cad24, s32 *, 0xB3C), 0);
                            break;
                        case 2:                                 /* switch 5 */
                            func_0202a434(&data_021a2d24, 0, M2C_FIELD(&data_021cad24, s32 *, 0xB48), 0);
                            break;
                        case 7:                                 /* switch 5 */
                            func_0202a3dc(&data_021a2d24, 1, M2C_FIELD(&data_021cad24, s32 *, 0xB34), 0);
                            break;
                        case 8:                                 /* switch 5 */
                            func_0202a460(&data_021a2d24, 1, M2C_FIELD(&data_021cad24, s32 *, 0xB40), 0);
                            break;
                        case 9:                                 /* switch 5 */
                            func_0202a434(&data_021a2d24, 1, M2C_FIELD(&data_021cad24, s32 *, 0xB4C), 0);
                            break;
                        case 14:                                /* switch 5 */
                            func_0202a3dc(&data_021a2d24, 2, M2C_FIELD(&data_021cad24, s32 *, 0xB38), 0);
                            break;
                        case 15:                                /* switch 5 */
                            func_0202a460(&data_021a2d24, 2, M2C_FIELD(&data_021cad24, s32 *, 0xB44), 0);
                            break;
                        case 16:                                /* switch 5 */
                            func_0202a434(&data_021a2d24, 2, M2C_FIELD(&data_021cad24, s32 *, 0xB50), 0);
                            break;
                    }
                    func_0202c364(&data_021a2d24);
                    break;
                case 5:                                     /* switch 3 */
                    M2C_FIELD(arg0, u8 *, 0x188) = 1U;
                    break;
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x178) = (s32) (M2C_FIELD(arg0, u32 *, 0x174) + 1);
}
