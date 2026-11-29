#include "m2c.h"

extern u8 data_ov004_020ca744[];
extern u8 data_ov004_020ca74c[];
void func_ov004_020c4d00(s32, s32);
void func_ov004_020c4a10(void *);
s32 func_ov004_020c4a48(void *, s32);
s32 func_ov004_020c4a74(void *, void *);
s32 func_ov004_020c4b48(void *, void *);
s32 func_ov004_020c4d28(s32, s32);
void func_ov004_020c4a30(void *);

s32 func_ov004_020c4c58(s32 a, s32 b) {
    u8 sp[8];
    func_ov004_020c4d00(a, 1);
    func_ov004_020c4a10(sp);
    if (func_ov004_020c4a48(sp, b) != 1 || func_ov004_020c4a74(sp, data_ov004_020ca744) != 1) {
        func_ov004_020c4a30(sp);
        return 0;
    }
    if (func_ov004_020c4d28(a, func_ov004_020c4b48(sp, data_ov004_020ca74c)) == 1) {
        func_ov004_020c4a30(sp);
        return 1;
    }
    func_ov004_020c4a30(sp);
    return 0;
}
