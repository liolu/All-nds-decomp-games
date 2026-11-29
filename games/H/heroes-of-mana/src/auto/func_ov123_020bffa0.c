/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 func_ov123_020ae100(s32);
extern s32 func_ov123_020ae668(u16, u16, u16, u16);
extern s32 func_ov123_020b2350(s32);
extern s32 func_ov123_020bfc4c(s32);
extern s32 func_ov123_020ca7c0(void *);
extern s32 func_ov123_020ca8bc(s32);
extern s32 func_ov123_020ca8e0(s32);
extern u8 data_ov123_020d81f4[];
extern u16 data_ov123_020d8234[][4][4];
extern u16 data_ov123_020d8236[][4][4];
extern u16 data_ov123_020d8238[][4][4];
extern s8 data_ov123_020e469c;

void func_ov123_020bffa0(void) {
    s32 i;
    s32 off;
    for (i = 0, off = 0; (u32) i < 4; i++, off += 8) {
        if (func_ov123_020ca7c0(data_ov123_020d81f4 + (func_ov123_020b2350(1) << 5) + off) != 0) {
            func_ov123_020ae100(1);
            data_ov123_020e469c = i;
            func_ov123_020ae668(data_ov123_020d8234[func_ov123_020b2350(1)][data_ov123_020e469c][0],
                                data_ov123_020d8238[func_ov123_020b2350(1)][data_ov123_020e469c][0],
                                data_ov123_020d8236[func_ov123_020b2350(1)][data_ov123_020e469c][0],
                                data_ov123_020d8238[func_ov123_020b2350(1)][data_ov123_020e469c][1]);
            return;
        }
    }
    if (func_ov123_020ca8e0(1) != 0) {
        func_ov123_020ae100(1);
        return;
    }
    if (func_ov123_020ca8e0(2) != 0) {
        func_ov123_020ae100(0);
        return;
    }
    if (func_ov123_020ca8bc(0x40) != 0) {
        func_ov123_020bfc4c(1);
        return;
    }
    if (func_ov123_020ca8bc(0x80) != 0) {
        func_ov123_020bfc4c(3);
        return;
    }
    if (func_ov123_020ca8bc(0x20) != 0) {
        func_ov123_020bfc4c(0);
        return;
    }
    if (func_ov123_020ca8bc(0x10) == 0) {
        return;
    }
    func_ov123_020bfc4c(2);
}
