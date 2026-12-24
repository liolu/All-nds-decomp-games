/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0206e764();
s32 func_0202f368();
s32 func_020197fc();
void func_0202a2a0();
s32 func_0202f564();
s32 func_0202cab4();
void func_0202bea8();
void func_020296cc();
s32 func_0202bdf4();
void func_0202a244();
s32 func_0202bdcc();
void func_0202ed64();
s32 func_0203047c();
M2C_UNK func_0202be24();                /* extern */
M2C_UNK func_0202ec14();                     /* extern */
extern s32 data_020d4ef4;
extern u32 data_020d4ef8;
extern s32 data_020d4efc;
extern s32 data_020d4f08;
extern s32 data_020d4f0c;
extern M2C_UNK func_02027fac;
extern M2C_UNK func_02028a64;
extern M2C_UNK func_02029790;
extern M2C_UNK func_02029b50;
extern M2C_UNK func_02029d08;

void func_0202a458(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    func_0206e764();
    temp_r4 = func_0202f368();
    temp_r0 = func_020197fc();
    temp_r1 = M2C_FIELD(temp_r4, s32 *, 0x20);
    switch (temp_r1) {                              /* switch 1; irregular */
        case 0x0:                                       /* switch 1 */
            M2C_FIELD(temp_r0, s16 *, 0x1A) = 0;
            data_020d4efc                   = 1;
            func_0202a2a0(temp_r4);
            func_0202f564(&func_02028a64, 0x10);
            M2C_FIELD((void *) func_0202f564(&func_02027fac, 0x10), s32 *, 0x24) = 3;
            M2C_FIELD((void *) func_0202f564(&func_02027fac, 0x10), s32 *, 0x24) = 2;
            M2C_FIELD((void *) func_0202f564(&func_02027fac, 0x10), s32 *, 0x24) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x20)                                      = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            break;
        case 0x1:                                       /* switch 1 */
            if (func_0202cab4() != 0) {
                break;
            }
            func_0202bea8(M2C_FIELD(temp_r4, s32 *, 0x44), 0x1000);
            func_0202bea8(M2C_FIELD(temp_r4, s32 *, 0x4C), 0x1000);
            func_0202bea8(M2C_FIELD(temp_r4, s32 *, 0x28), 0x2000);
            func_0202bea8(M2C_FIELD(temp_r4, s32 *, 0x2C), 0x2000);
            func_0202ec14(5);
            M2C_FIELD(temp_r4, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x20) + 1);
            break;
        case 0x2:                                       /* switch 1 */
            M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + 1);
            if (M2C_FIELD(temp_r4, s32 *, 0x1C) == 1) {
                func_020296cc(data_020d4f08);
            }
            if (func_0202bdf4(M2C_FIELD(temp_r4, s32 *, 0x28)) != 1) {
                break;
            }
            func_0202ec14(0x15);
            data_020d4efc = 0;
            if ((data_020d4ef4 == 0) && (data_020d4ef8 == 0)) {
                func_0202a244();
            }
            M2C_FIELD(temp_r4, s32 *, 0x20) = 0xA;
            break;
        case 0xA:                                       /* switch 1 */
            if (data_020d4f0c != 1) {
                break;
            }
            data_020d4efc = 3;
            func_0202be24(3, M2C_FIELD(temp_r4, s32 *, 0x28));
            func_0202be24(3, M2C_FIELD(temp_r4, s32 *, 0x2C));
            func_0202bea8(M2C_FIELD(temp_r4, s32 *, 0x28), 0x2000);
            func_0202bea8(M2C_FIELD(temp_r4, s32 *, 0x2C), 0x2000);
            M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x20) = 0x4D;
            func_0202ec14(0x16);
            break;
        case 0x4D:                                      /* switch 1 */
            if ((func_0202bdcc(M2C_FIELD(temp_r4, s32 *, 0x28)) == 6) && (M2C_FIELD(temp_r4, s32 *, 0x1C) == 0)) {
                func_0202ec14(6);
                M2C_FIELD(temp_r4, s32 *, 0x1C) = 1;
            }
            if (data_020d4efc == 6) {
                break;
            }
            if (func_0202bdf4(M2C_FIELD(temp_r4, s32 *, 0x28)) != 1) {
                break;
            }
            M2C_FIELD(temp_r4, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r4, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r4, s32 *, 0x1C) > 8) {
                switch (data_020d4ef8) {                /* switch 2 */
                    default:                                /* switch 2 */
                        break;
                    case 0:                                 /* switch 2 */
                    case 2:                                 /* switch 2 */
                    case 3:                                 /* switch 2 */
                        func_0202ec14(5);
                        func_0202be24(1, M2C_FIELD(temp_r4, s32 *, 0x28));
                        func_0202be24(1, M2C_FIELD(temp_r4, s32 *, 0x2C));
                        data_020d4f0c = 0;
                        if (data_020d4ef8 == 3) {
                            func_0202f564(&func_02029d08, 0x10);
                        } else if (data_020d4ef8 == 2) {
                            func_0202f564(&func_02029b50, 0x10);
                        } else {
                            func_020296cc(data_020d4f08);
                        }
                        data_020d4efc                   = 5;
                        M2C_FIELD(temp_r4, s32 *, 0x20) = 2;
                        break;
                    case 1:                                 /* switch 2 */
                        func_0202f564(&func_02029790, 0x10);
                        func_0202ed64();
                        M2C_FIELD(temp_r4, s32 *, 0x20) = 0x58;
                        break;
                }
            } else {
                data_020d4efc = 4;
                break;
            }
            break;
        case 0x58:                                      /* switch 1 */
            if (func_0203047c() == 1) {
                break;
            }
            func_0202ec14(5);
            func_0202be24(1, M2C_FIELD(temp_r4, s32 *, 0x28));
            func_0202be24(1, M2C_FIELD(temp_r4, s32 *, 0x2C));
            data_020d4f0c                   = 0;
            data_020d4efc                   = 5;
            M2C_FIELD(temp_r4, s32 *, 0x20) = 2;
            break;
    }
}
