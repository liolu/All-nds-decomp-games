/* compiler: 1.2/sp3 */
/* near start: 8 diffs with profile "1.2/sp3" */
#include "m2c.h"

extern u8 data_ov123_020d3684[];
extern u8 data_ov123_020dfac0[];
extern u8 data_ov123_020d3694[];
extern u8 data_ov123_020d3698[];
extern u8 data_ov123_020d3696[];
extern s32 func_ov123_020c6394(u8 *);
extern void func_ov123_020a9dd4(s32);
extern void func_ov123_020aa33c(s32, s32, s32, s32);
extern s32 func_ov123_020c64b4(s32);
extern s32 func_ov123_020c6490(s32);
extern void func_ov123_020af12c(s32);

void func_ov123_020af358(void) {
    u32 i;
    u8 *p;
    s32 v;
    s32 idx;

    p = data_ov123_020d3684;
    i = 0;
    do {
        if (func_ov123_020c6394(p) != 0) {
            func_ov123_020a9dd4(1);
            data_ov123_020dfac0[0] = (u8) i;
            idx                    = data_ov123_020dfac0[0] << 3;
            func_ov123_020aa33c(*(u16 *) (data_ov123_020d3694 + idx), *(u16 *) (data_ov123_020d3698 + idx),
                                *(u16 *) (data_ov123_020d3696 + idx), *(u16 *) (data_ov123_020d3698 + 2 + idx));
            return;
        }
        i = i + 1;
        p = p + 8;
    } while (i < 2);
    if (func_ov123_020c64b4(1) != 0) {
        func_ov123_020a9dd4(1);
        return;
    }
    if (func_ov123_020c64b4(2) != 0) {
        func_ov123_020a9dd4(0);
        return;
    }
    if (func_ov123_020c6490(0x40) != 0) {
        func_ov123_020af12c(1);
        return;
    }
    if (func_ov123_020c6490(0x80) != 0) {
        func_ov123_020af12c(3);
        return;
    }
    if (func_ov123_020c6490(0x20) != 0) {
        func_ov123_020af12c(0);
        return;
    }
    if (func_ov123_020c6490(0x10) == 0) {
        return;
    }
    func_ov123_020af12c(2);
}
