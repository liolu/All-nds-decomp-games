/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0206e764();
s32 func_0202f368();
s32 func_020197fc();
void func_02025820();
void func_02024e64();
s32 func_0202f564();
s32 func_0202cab4();
void func_0202bea8();
s32 func_02018f0c();
s32 func_0202bdf4();
void func_0202577c();
s32 func_0202bdcc();
void func_0202304c();
void func_020257d8();
void func_02026068();
void func_02018efc();
M2C_UNK func_0202be24();                /* extern */
M2C_UNK func_0202ec14();                     /* extern */
extern s32 data_020d457c;
extern s32 data_020d4580;
extern s32 data_020d458c;
extern s32 data_020d4590;
extern s32 data_020d4594;
extern s32 data_020d4598;
extern M2C_UNK func_02022cdc;
extern M2C_UNK func_020232a0;
extern M2C_UNK func_02023e84;
extern M2C_UNK func_02024f6c;
extern M2C_UNK func_02025208;

void func_02025a3c(void) {
    s32 temp_r5;
    s32 temp_r4;

    func_0206e764();
    temp_r5 = func_0202f368();
    temp_r4 = func_020197fc();
    switch (M2C_FIELD(temp_r5, s32 *, 0x20)) {                              /* irregular */
        case 0x0:
            M2C_FIELD(temp_r4, s16 *, 0x1A) = 0;
            data_020d4590                   = 1;
            func_02025820(temp_r5);
            func_02024e64(data_020d458c);
            func_0202f564(&func_02023e84, 0x10);
            M2C_FIELD((void *) func_0202f564(&func_020232a0, 0x10), s32 *, 0x24) = 3;
            M2C_FIELD((void *) func_0202f564(&func_020232a0, 0x10), s32 *, 0x24) = 2;
            M2C_FIELD((void *) func_0202f564(&func_020232a0, 0x10), s32 *, 0x24) = 1;
            M2C_FIELD((void *) func_0202f564(&func_020232a0, 0x10), s32 *, 0x24) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x20)                                      = (s32) (M2C_FIELD(temp_r5, s32 *, 0x20) + 1);
            return;
        case 0x1:
            if (func_0202cab4() != 0) {
                return;
            }
            func_0202bea8(M2C_FIELD(temp_r5, s32 *, 0x44), 0x1000);
            func_0202bea8(M2C_FIELD(temp_r5, s32 *, 0x4C), 0x1000);
            if (func_02018f0c() != 0) {
                data_020d4580                   = 1;
                M2C_FIELD(temp_r5, s32 *, 0x20) = 0x58;
                return;
            }
            func_0202bea8(M2C_FIELD(temp_r5, s32 *, 0x28), 0x2000);
            func_0202bea8(M2C_FIELD(temp_r5, s32 *, 0x2C), 0x2000);
            func_0202ec14(5);
            M2C_FIELD(temp_r5, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x20) + 1);
            return;
        case 0x2:
            if (func_0202bdf4(M2C_FIELD(temp_r5, s32 *, 0x28)) != 1) {
                return;
            }
            func_0202ec14(0x15);
            data_020d4590 = 0;
            func_0202577c();
            M2C_FIELD(temp_r5, s32 *, 0x20) = 0xA;
            return;
        case 0xA:
            if (data_020d4594 != 1) {
                return;
            }
            data_020d4590 = 3;
            func_0202be24(3, M2C_FIELD(temp_r5, s32 *, 0x28));
            func_0202be24(3, M2C_FIELD(temp_r5, s32 *, 0x2C));
            func_0202bea8(M2C_FIELD(temp_r5, s32 *, 0x28), 0x2000);
            func_0202bea8(M2C_FIELD(temp_r5, s32 *, 0x2C), 0x2000);
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x20) = 0x4D;
            func_0202ec14(0x16);
            return;
        case 0x4D:
            if ((func_0202bdcc(M2C_FIELD(temp_r5, s32 *, 0x28)) == 6) && (M2C_FIELD(temp_r5, s32 *, 0x1C) == 0)) {
                func_0202ec14(6);
                M2C_FIELD(temp_r5, s32 *, 0x1C) = 1;
            }
            if (data_020d4590 == 6) {
                return;
            }
            if (func_0202bdf4(M2C_FIELD(temp_r5, s32 *, 0x28)) != 1) {
                return;
            }
            M2C_FIELD(temp_r5, s32 *, 0x1C) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x1C) + 1);
            if ((s32) M2C_FIELD(temp_r5, s32 *, 0x1C) > 8) {
                func_0202ec14(5);
                func_0202be24(1, M2C_FIELD(temp_r5, s32 *, 0x28));
                func_0202be24(1, M2C_FIELD(temp_r5, s32 *, 0x2C));
                data_020d4594 = 0;
                data_020d4590 = 5;
                if (data_020d4598 == 0) {
                    if (M2C_FIELD(temp_r4, s16 *, 0x16) == 3) {
                        if (data_020d457c != 0) {
                            func_0202304c(2);
                        } else {
                            func_0202304c(1);
                        }
                    }
                    func_02024e64(data_020d458c);
                } else {
                    func_0202f564(&func_02025208, 0x10);
                    func_0202f564(&func_02024f6c, 0x10);
                }
                func_020257d8(temp_r5);
                M2C_FIELD(temp_r5, s32 *, 0x20) = 2;
            } else {
                data_020d4590 = 4;
            }
            if (M2C_FIELD(temp_r5, s32 *, 0x1C) != 3) {
                return;
            }
            if (data_020d4598 == 0) {
                func_02026068(1);
                return;
            }
            func_02026068(2);
            return;
        case 0x58:
            data_020d4590 = 0;
            func_0202f564(&func_02022cdc, 0x10);
            M2C_FIELD(temp_r5, s32 *, 0x20) = (s32) (M2C_FIELD(temp_r5, s32 *, 0x20) + 1);
            return;
        case 0x59:
            if (data_020d4590 != 3) {
                return;
            }
            func_02018efc(0);
            M2C_FIELD(temp_r5, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r5, s32 *, 0x20) = 1;
            data_020d4580                   = 0;
            return;
    }
}
