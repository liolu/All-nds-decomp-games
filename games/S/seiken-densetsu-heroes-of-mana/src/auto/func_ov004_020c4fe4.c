#include "m2c.h"
void func_ov004_020c4a10(void *);
void func_ov004_020c4a30(void *);
s32 func_ov004_020c4a48(void *, s32);
s32 func_ov004_020c4a74(void *, void *);
s32 func_ov004_020c4b48(void *, void *);
void func_ov004_020c5140(void);
s32 func_ov004_020c5168(s32, s32);
s32 func_ov004_020c5188(s32, s32);
s32 func_ov004_020c51a0(s32, s32);
s32 func_ov004_020c51c0(s32, s32);
s32 func_ov004_020c51d8(s32, s32);
extern u8 data_ov004_020ca7d4;
extern u8 data_ov004_020ca7dc;
extern u8 data_ov004_020ca7e4;
extern u8 data_ov004_020ca7ec;
extern u8 data_ov004_020ca7f4;
extern u8 data_ov004_020ca7fc;

s32 func_ov004_020c4fe4(s32 arg0, s32 arg1) {
    u8 sp0[8];

    func_ov004_020c5140();
    func_ov004_020c4a10(sp0);
    if ((func_ov004_020c4a48(sp0, arg1) != 1) || (func_ov004_020c4a74(sp0, &data_ov004_020ca7d4) != 1)) {
        func_ov004_020c4a30(sp0);
        return 0;
    }
    if ((func_ov004_020c5168(arg0, func_ov004_020c4b48(sp0, &data_ov004_020ca7dc)) == 1) &&
        (func_ov004_020c5188(arg0, func_ov004_020c4b48(sp0, &data_ov004_020ca7e4)) != 1)) {
        func_ov004_020c4a30(sp0);
        return 0;
    }
    if ((func_ov004_020c51a0(arg0, func_ov004_020c4b48(sp0, &data_ov004_020ca7ec)) == 1) &&
        (func_ov004_020c51c0(arg0, func_ov004_020c4b48(sp0, &data_ov004_020ca7f4)) != 1)) {
        func_ov004_020c4a30(sp0);
        return 0;
    }
    if (func_ov004_020c51d8(arg0, func_ov004_020c4b48(sp0, &data_ov004_020ca7fc)) != 1) {
        func_ov004_020c4a30(sp0);
        return 0;
    }
    func_ov004_020c4a30(sp0);
    return 1;
}
