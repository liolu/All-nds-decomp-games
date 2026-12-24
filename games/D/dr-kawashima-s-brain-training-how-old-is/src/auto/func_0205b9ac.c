/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202be58(M2C_UNK);                     /* extern */
M2C_UNK func_0202dbe8(s32, u8);                     /* extern */
M2C_UNK func_0202f9ec(s32);                         /* extern */
M2C_UNK func_02030124(s32, M2C_UNK);                /* extern */
M2C_UNK func_02030210();                            /* extern */
M2C_UNK func_02030254();                            /* extern */
M2C_UNK func_02030304();                            /* extern */
M2C_UNK func_02030438();                            /* extern */
extern s32 data_020da768;
extern s32 data_020da77c;
extern s32 data_020da78c;
extern u8 data_020dd968;
extern u8 data_020dd974;
extern u16 data_020dd980;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda44;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0205b9ac(void *arg0) {
    s32 temp_r1;
    s32 temp_r2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r5;

    temp_r2 = M2C_FIELD(arg0, volatile s32 *, 0);
    switch (temp_r2) {                              /* switch 1; irregular */
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(arg0, volatile s32 *, 4) == 0) {
                if (data_020dda44 == 1) {
                    if (data_020dda48 == 0) {
                        data_020dda48 = data_020dda54;
                        data_020dda7c = 1;
                        data_020dda94 = 3;
                        data_020dd990 = 0x10;
                        data_020dd9c0 = 0;
                    }
                } else if (data_020dda44 == 0x79) {
                    if (data_020dda48 == 0) {
                        data_020dda48 = 2;
                        data_020dda7c = 1;
                        data_020dda94 = 3;
                        data_020dd990 = 0x10;
                        data_020dd9c0 = 0;
                    }
                } else if (data_020dda48 == 0) {
                    data_020dda48 = data_020dda54;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, volatile s32 *, 0) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0) + 1);
                    M2C_FIELD(arg0, volatile s32 *, 4) = -1;
                }
            }
            break;
        case 1:                                         /* switch 1 */
            if (data_020dda44 == 1) {
                if ((M2C_FIELD(arg0, volatile s32 *, 4) == 0x3C) || (data_020dd974 != 0) ||
                    ((u16) (data_020dd980 & 0xCF3) != 0)) {
                    M2C_FIELD(arg0, volatile s32 *, 0) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0) + 1);
                    M2C_FIELD(arg0, volatile s32 *, 4) = -1;
                }
            } else if (data_020dda44 == 0x79) {
                if (data_020da77c != 0) {
                    temp_r1 = M2C_FIELD(arg0, volatile s32 *, 4);
                    switch (temp_r1) {                  /* switch 2; irregular */
                        case 30:                            /* switch 2 */
                            M2C_FIELD(arg0, volatile s32 *, 0) = (s32) (temp_r2 + 1);
                            data_020da77c                      = 0;
                            break;
                        case 1:                             /* switch 2 */
                            func_02030124(0x100, 0x100);
                            func_02030124(0x200, 0x400);
                            func_02030124(0x80, 0xC);
                            func_02030438();
                            var_r5 = 0;
                            do {
                                func_0202f9ec(var_r5);
                                var_r5 += 1;
                            } while (var_r5 < 4);
                            func_02030124(0x79A4, 0x1A4);
                            func_0202dbe8(data_020da768, data_020dd968);
                            break;
                    }
                } else if ((M2C_FIELD(arg0, volatile s32 *, 4) == 0xB4) || (data_020dd974 != 0) ||
                           ((u16) (data_020dd980 & 0xCF3) != 0)) {
                    M2C_FIELD(arg0, volatile s32 *, 0) = (s32) (M2C_FIELD(arg0, volatile s32 *, 0) + 1);
                }
                if ((s32) M2C_FIELD(arg0, volatile s32 *, 0) > 1) {
                    M2C_FIELD(arg0, volatile s32 *, 4) = -1;
                    if (data_020da78c == 0) {
                        func_0202be58(0);
                    }
                    func_02030304();
                    func_02030254();
                    func_02030210();
                }
            } else if (M2C_FIELD(arg0, volatile s32 *, 4) == 0x78) {
                M2C_FIELD(arg0, volatile s32 *, 0) = (s32) (temp_r2 + 1);
                M2C_FIELD(arg0, volatile s32 *, 4) = -1;
            }
            break;
        case 2:                                         /* switch 1 */
            if (data_020dda44 == 1) {
                if (M2C_FIELD(arg0, volatile s32 *, 4) == 0) {
                    if (data_020dda48 == 0) {
                        data_020dda48 = 2;
                        data_020dda7c = 0;
                        data_020dda94 = 3;
                        data_020dd990 = 0x10;
                        data_020dd9c0 = 0;
                    }
                } else {
                    if (data_020dda48 == 0) {
                        var_r0_2 = 1;
                    } else {
                        var_r0_2 = 0;
                    }
                    if (var_r0_2 != 0) {
                        data_020dd9c8 = 3;
                    }
                }
            } else if (data_020dda44 == 0x79) {
                if (M2C_FIELD(arg0, volatile s32 *, 4) == 0) {
                    if (data_020dda48 == 0) {
                        data_020dda48 = 2;
                        data_020dda7c = 0;
                        data_020dda94 = 3;
                        data_020dd990 = 0x10;
                        data_020dd9c0 = 0;
                    }
                } else {
                    if (data_020dda48 == 0) {
                        var_r0_3 = 1;
                    } else {
                        var_r0_3 = 0;
                    }
                    if (var_r0_3 != 0) {
                        data_020dd9c8 = 1;
                    }
                }
            } else if (M2C_FIELD(arg0, volatile s32 *, 4) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_4 = 1;
                } else {
                    var_r0_4 = 0;
                }
                if (var_r0_4 != 0) {
                    data_020dd9c8 = 0x49;
                }
            }
            break;
    }
    M2C_FIELD(arg0, volatile s32 *, 4) = (s32) (M2C_FIELD(arg0, volatile s32 *, 4) + 1);
}
