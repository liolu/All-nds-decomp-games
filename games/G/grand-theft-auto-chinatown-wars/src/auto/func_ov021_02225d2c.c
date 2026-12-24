/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01ff80e0();                  /* extern */
M2C_UNK func_01fff558();     /* extern */
M2C_UNK func_020a83d0();         /* extern */
s32 func_020a8484(); /* extern */
s32 func_020a84a0();             /* extern */
M2C_UNK func_020a866c(); /* extern */
M2C_UNK func_020a868c(); /* extern */
M2C_UNK func_020a86d8();           /* extern */
s32 func_020aac74();                             /* extern */
M2C_UNK func_020aadbc();             /* extern */
M2C_UNK func_020ad8fc();              /* extern */
M2C_UNK func_020af454();                      /* extern */
s32 func_020b3e6c();                  /* extern */
M2C_UNK func_020b4680();              /* extern */
M2C_UNK func_020b5a88();                   /* extern */
s32 func_020b5ac8();                          /* extern */
M2C_UNK func_020b5b00();           /* extern */
M2C_UNK func_020b61e8();       /* extern */
s32 func_ov021_02220bf4();             /* extern */
extern M2C_UNK data_021ebfe1;
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebff0;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov021_02231b68;
extern M2C_UNK data_ov021_02231bb8;
extern M2C_UNK data_ov021_02231f88;

void func_ov021_02225d2c(void *arg0) {
    M2C_UNK saved_reg_r6;
    M2C_UNK saved_reg_r7;
    s32 sp44[2];
    s32 sp3C[2];
    s32 sp38[1];
    s32 sp30[2];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 var_r6;
    s32 var_r7;
    u32 temp_r0;

    var_r6                       = saved_reg_r6;
    var_r7                       = saved_reg_r7;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    temp_r0                      = M2C_FIELD(arg0, u32 *, 0x28);
    switch (temp_r0) {                              /* switch 1 */
        case 0:                                         /* switch 1 */
            var_r6 = 0x1A;
            var_r7 = 0x1F40;
            sp24   = 0x2710;
            break;
        case 1:                                         /* switch 1 */
            var_r6 = 0x1B;
            var_r7 = 0x1F40;
            sp24   = 0x2710;
            break;
        case 2:                                         /* switch 1 */
            var_r6 = 0x1C;
            var_r7 = 0x1F40;
            sp24   = 0x2710;
            break;
        case 3:                                         /* switch 1 */
            var_r6 = 0x1D;
            var_r7 = 0x1F40;
            sp24   = 0x2710;
            break;
        case 4:                                         /* switch 1 */
            var_r6 = 0x1E;
            var_r7 = 0x1F40;
            sp24   = 0x2710;
            break;
    }
    temp_r5 = func_020b3e6c(&data_021ebff0, var_r6);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r1 >= sp24) {
        if (temp_r5 != 3) {
            func_020a83d0(&data_021ec7a8, var_r6, 3);
            M2C_FIELD(arg0, s8 *, 0x1C) = 1;
            switch (temp_r5) {                      /* switch 2; irregular */
                case 0:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x38) = 0x1F4;
                    break;
                case 1:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x38) = 0x190;
                    break;
                case 2:                                 /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x38) = 0xFA;
                    break;
            }
        }
        func_020ad8fc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x38));
        func_020b4680(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0x38));
    } else if (temp_r1 >= var_r7) {
        if ((temp_r5 != 2) && (temp_r5 != 3)) {
            func_020a83d0(&data_021ec7a8, var_r6, 2);
            M2C_FIELD(arg0, s8 *, 0x1C) = 1;
            switch (temp_r5) {                      /* switch 3; irregular */
                case 0:                                 /* switch 3 */
                    M2C_FIELD(arg0, s32 *, 0x38) = 0xFA;
                    break;
                case 1:                                 /* switch 3 */
                    M2C_FIELD(arg0, s32 *, 0x38) = 0x96;
                    break;
            }
        }
        func_020ad8fc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x38));
        func_020b4680(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0x38));
    } else if (temp_r1 >= (s32) M2C_FIELD(arg0, s32 *, 0x24)) {
        if (temp_r5 == 0) {
            func_020a83d0(&data_021ec7a8, var_r6, 1);
            M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
            M2C_FIELD(arg0, s32 *, 0x38) = 0x64;
        }
        func_020ad8fc(&data_021ec67c, M2C_FIELD(arg0, s32 *, 0x38));
        func_020b4680(&data_021ebfe1, M2C_FIELD(arg0, s32 *, 0x38));
    }
    temp_r5_2 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r5_2 <= 0) {

    } else {
        func_020af454(arg0 + 0x228);
        if (func_020b5ac8(arg0 + 0x270) != 0) {
            func_020a86d8(&data_021ec7a8, arg0 + 0x270);
        }
        M2C_FIELD(arg0, s32 *, 0x248) = 0x73;
        M2C_FIELD(arg0, s32 *, 0x268) = 2;
        M2C_FIELD(arg0, s32 *, 0x244) = 0x4FA;
        M2C_FIELD(arg0, s32 *, 0x26C) = temp_r5_2;
        M2C_FIELD(arg0, s32 *, 0x264) = 0x225;
        M2C_FIELD(arg0, s32 *, 0x254) =
            func_ov021_02220bf4(M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, s32 *, 0x268), M2C_FIELD(arg0, s32 *, 0x26C));
        M2C_FIELD(arg0, s32 *, 0x250) = 6;
        M2C_FIELD(arg0, s32 *, 0x260) = 0x40000;
        if (M2C_FIELD(arg0, s32 *, 0x26C) == -1) {
            M2C_FIELD(arg0, s32 *, 0x24C) =
                (s32) ((0 - func_020a84a0(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x268), M2C_FIELD(arg0, s32 *, 0x244))) -
                       0x5A);
            func_020a866c(sp28, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, s32 *, 0x24C),
                          M2C_FIELD(arg0, s32 *, 0x248), M2C_FIELD(arg0, s32 *, 0x268), 0, 0);
            func_020b5b00(arg0 + 0x270, sp28);
            func_020b5a88(sp28);
        } else {
            M2C_FIELD(arg0, s32 *, 0x24C) =
                (s32) ((0 - func_020a8484(&data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x268), M2C_FIELD(arg0, s32 *, 0x244),
                                          arg0 + 0x26C, 0, 0, 0, 0)) -
                       0x5A);
            func_020a868c(sp2C, &data_021ec7a8, M2C_FIELD(arg0, s32 *, 0x244), M2C_FIELD(arg0, s32 *, 0x24C),
                          M2C_FIELD(arg0, s32 *, 0x248), arg0 + 0x26C, 0, 0, 0, 0, M2C_FIELD(arg0, s32 *, 0x268), 0, 0);
            func_020b5b00(arg0 + 0x270, sp2C);
            func_020b5a88(sp2C);
        }
        func_01fff558(sp30, arg0 + 0x228, *(PAIR8 *) (&data_ov021_02231f88));
        func_020b61e8(&data_021ebfe2, 1, sp30);
        func_01ff80e0((*(s32 *) sp30), sp30);
    }
    func_01fff558(sp44, arg0, *(PAIR8 *) (&data_ov021_02231bb8));
    func_020aadbc(func_020aac74(0), 0x26, sp44);
    func_01ff80e0((*(s32 *) sp44), sp44);
    func_01fff558(sp3C, arg0, *(PAIR8 *) (&data_ov021_02231b68));
    func_020aadbc(func_020aac74(0), 0x20, sp3C);
    func_01ff80e0((*(s32 *) sp3C), sp3C);
    func_020a866c(sp38, &data_021ec7a8, 0x4EE, func_ov021_02220bf4(0x4EE, 0, -1), 0x8C, 0, 0, 0);
    func_020b5b00(arg0 + 0x274, sp38);
    func_020b5a88(sp38);
}
