/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02024a38();                /* extern */
M2C_UNK func_02025c68();                    /* extern */
M2C_UNK func_02025d44(); /* extern */
s32 func_0202788c();                 /* extern */
extern s32 data_0207c668;
extern s32 data_0207c72c;
extern void *data_0207c804;
extern void *data_0207c808;
extern M2C_UNK data_0207cf7c;
extern M2C_UNK data_0207cf84;
extern M2C_UNK data_0207cf8c;
extern M2C_UNK data_0207cf94;
extern M2C_UNK data_0207cf9c;
extern M2C_UNK data_0207cfa4;
extern M2C_UNK data_0207cfac;
extern M2C_UNK data_0207cfb4;
extern M2C_UNK data_0207cfbc;
extern M2C_UNK data_0207cfc4;
extern M2C_UNK data_0207cfcc;
extern M2C_UNK data_0207cfd4;
extern M2C_UNK data_0207cfdc;
extern M2C_UNK data_0207cfe4;
extern M2C_UNK data_0207cfec;
extern M2C_UNK data_0207cff4;

s32 func_0202a224(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_5;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r4;

    var_r4 = 3;
    if ((func_0202788c(data_0207c804, 8) != 0) || (func_0202788c(data_0207c804, 1) != 0) ||
        (M2C_FIELD(data_0207c804, u8 *, 7) != 0)) {
        func_02024a38(data_0207c668, 0);
        if ((s32) M2C_FIELD(data_0207c808, s32 *, 0x1C) < 4) {
            M2C_FIELD(arg0, s32 *, 8) = 6;
        } else {
            M2C_FIELD(arg0, s32 *, 8) = 8;
        }
    }
    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if ((temp_r2 != 3) && (M2C_FIELD(arg0, s32 *, 4) == -0x10)) {
        var_r4 = temp_r2;
    }
    if (M2C_FIELD(data_0207c808, u8 *, 0x2D0) != 0) {
        if (func_0202788c(data_0207c804, 0x200) != 0) {
            M2C_FIELD(data_0207c808, s32 *, 0x18) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x18) - 1);
            if ((s32) M2C_FIELD(data_0207c808, s32 *, 0x18) < 1) {
                temp_r1 = M2C_FIELD(data_0207c808, s32 *, 0x1C);
                if (temp_r1 > 1) {
                    M2C_FIELD(data_0207c808, s32 *, 0x1C) = (s32) (temp_r1 - 1);
                    M2C_FIELD(data_0207c808, s32 *, 0x18) = 4;
                } else {
                    M2C_FIELD(data_0207c808, s32 *, 0x18) = 1;
                }
            }
            temp_r0 = M2C_FIELD(data_0207c808, s32 *, 0x18);
            switch (temp_r0) {                      /* switch 1 */
                default:                                /* switch 1 */
                    break;
                case 1:                                 /* switch 1 */
                    func_02025d44(data_0207c72c, 7, &data_0207cf7c, 1);
                    break;
                case 2:                                 /* switch 1 */
                    func_02025d44(data_0207c72c, 7, &data_0207cf84, 1);
                    break;
                case 3:                                 /* switch 1 */
                    func_02025d44(data_0207c72c, 7, &data_0207cf8c, 1);
                    break;
                case 4:                                 /* switch 1 */
                    func_02025d44(data_0207c72c, 7, &data_0207cf94, 1);
                    break;
            }
        }
        if (func_0202788c(data_0207c804, 0x100) != 0) {
            M2C_FIELD(data_0207c808, s32 *, 0x18) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x18) + 1);
            if ((s32) M2C_FIELD(data_0207c808, s32 *, 0x18) > 4) {
                temp_r1_2 = M2C_FIELD(data_0207c808, s32 *, 0x1C);
                if (temp_r1_2 < 4) {
                    M2C_FIELD(data_0207c808, s32 *, 0x1C) = (s32) (temp_r1_2 + 1);
                    M2C_FIELD(data_0207c808, s32 *, 0x18) = 1;
                } else {
                    M2C_FIELD(data_0207c808, s32 *, 0x18) = 4;
                }
            }
            temp_r0_2 = M2C_FIELD(data_0207c808, s32 *, 0x18);
            switch (temp_r0_2) {                    /* switch 2 */
                default:                                /* switch 2 */
                    break;
                case 1:                                 /* switch 2 */
                    func_02025d44(data_0207c72c, 7, &data_0207cf9c, 1);
                    break;
                case 2:                                 /* switch 2 */
                    func_02025d44(data_0207c72c, 7, &data_0207cfa4, 1);
                    break;
                case 3:                                 /* switch 2 */
                    func_02025d44(data_0207c72c, 7, &data_0207cfac, 1);
                    break;
                case 4:                                 /* switch 2 */
                    func_02025d44(data_0207c72c, 7, &data_0207cfb4, 1);
                    break;
            }
        }
        if (func_0202788c(data_0207c804, 0x10) != 0) {
            M2C_FIELD(data_0207c808, s32 *, 0x14) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x14) + 1);
            if ((s32) M2C_FIELD(data_0207c808, s32 *, 0x14) > 0x1E) {
                M2C_FIELD(data_0207c808, s32 *, 0x14) = 1;
                M2C_FIELD(data_0207c808, s32 *, 0x18) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x18) + 1);
                if ((s32) M2C_FIELD(data_0207c808, s32 *, 0x18) > 4) {
                    temp_r1_3 = M2C_FIELD(data_0207c808, s32 *, 0x1C);
                    if (temp_r1_3 < 4) {
                        M2C_FIELD(data_0207c808, s32 *, 0x1C) = (s32) (temp_r1_3 + 1);
                        M2C_FIELD(data_0207c808, s32 *, 0x18) = 1;
                    } else {
                        M2C_FIELD(data_0207c808, s32 *, 0x18) = 4;
                        M2C_FIELD(data_0207c808, s32 *, 0x14) = 0x1E;
                    }
                }
                temp_r0_3 = M2C_FIELD(data_0207c808, s32 *, 0x18);
                switch (temp_r0_3) {                /* switch 3 */
                    default:                            /* switch 3 */
                        break;
                    case 1:                             /* switch 3 */
                        func_02025d44(data_0207c72c, 7, &data_0207cfbc, 1);
                        break;
                    case 2:                             /* switch 3 */
                        func_02025d44(data_0207c72c, 7, &data_0207cfc4, 1);
                        break;
                    case 3:                             /* switch 3 */
                        func_02025d44(data_0207c72c, 7, &data_0207cfcc, 1);
                        break;
                    case 4:                             /* switch 3 */
                        func_02025d44(data_0207c72c, 7, &data_0207cfd4, 1);
                        break;
                }
            }
        }
        if (func_0202788c(data_0207c804, 0x20) != 0) {
            M2C_FIELD(data_0207c808, s32 *, 0x14) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x14) - 1);
            if ((s32) M2C_FIELD(data_0207c808, s32 *, 0x14) < 1) {
                M2C_FIELD(data_0207c808, s32 *, 0x14) = 0x1E;
                M2C_FIELD(data_0207c808, s32 *, 0x18) = (s32) (M2C_FIELD(data_0207c808, s32 *, 0x18) - 1);
                if ((s32) M2C_FIELD(data_0207c808, s32 *, 0x18) < 1) {
                    temp_r2_2 = M2C_FIELD(data_0207c808, s32 *, 0x1C);
                    if (temp_r2_2 > 1) {
                        M2C_FIELD(data_0207c808, s32 *, 0x1C) = (s32) (temp_r2_2 - 1);
                        M2C_FIELD(data_0207c808, s32 *, 0x18) = 4;
                        M2C_FIELD(data_0207c808, s32 *, 0x14) = 0x1E;
                    } else {
                        M2C_FIELD(data_0207c808, s32 *, 0x18) = 1;
                        M2C_FIELD(data_0207c808, s32 *, 0x14) = 1;
                    }
                }
                temp_r0_4 = M2C_FIELD(data_0207c808, s32 *, 0x18);
                switch (temp_r0_4) {                /* switch 4 */
                    default:                            /* switch 4 */
                        break;
                    case 1:                             /* switch 4 */
                        func_02025d44(data_0207c72c, 7, &data_0207cfdc, 1);
                        break;
                    case 2:                             /* switch 4 */
                        func_02025d44(data_0207c72c, 7, &data_0207cfe4, 1);
                        break;
                    case 3:                             /* switch 4 */
                        func_02025d44(data_0207c72c, 7, &data_0207cfec, 1);
                        break;
                    case 4:                             /* switch 4 */
                        func_02025d44(data_0207c72c, 7, &data_0207cff4, 1);
                        break;
                }
            }
        }
    }
    if ((M2C_FIELD(arg0, s32 *, 8) != 3) && (temp_r1_4 = M2C_FIELD(arg0, s32 *, 4), (temp_r1_4 >= -0x10))) {
        temp_r1_5                 = temp_r1_4 - 2;
        M2C_FIELD(arg0, s32 *, 4) = temp_r1_5;
        if (temp_r1_5 < -0x10) {
            M2C_FIELD(arg0, s32 *, 4) = -0x10;
        }
        func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 4));
    } else {
        temp_r0_5 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_r0_5 < 0) {
            temp_r0_6                 = temp_r0_5 + 2;
            M2C_FIELD(arg0, s32 *, 4) = temp_r0_6;
            if (temp_r0_6 > 0) {
                M2C_FIELD(arg0, s32 *, 4) = 0;
            }
            func_02025c68(data_0207c72c, M2C_FIELD(arg0, s32 *, 4));
        }
    }
    return var_r4;
}
