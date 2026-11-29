/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 func_ov123_020a9dd4(s32);
extern s32 func_ov123_020aa33c(u16, u16, u16, u16);
extern s32 func_ov123_020adfdc(s32);
extern s32 func_ov123_020bb8bc(s32);
extern s32 func_ov123_020c6394(void *);
extern s32 func_ov123_020c6490(s32);
extern s32 func_ov123_020c64b4(s32);
extern u8 data_ov123_020d3a74[];
extern u16 data_ov123_020d3ab4[][4][4];
extern u16 data_ov123_020d3ab6[][4][4];
extern u16 data_ov123_020d3ab8[][4][4];
extern s8 data_ov123_020dfb5c;

void func_ov123_020bbc10(void) {
    s32 i;
    s32 off;
    for (i = 0, off = 0; (u32) i < 4; i++, off += 8) {
        if (func_ov123_020c6394(data_ov123_020d3a74 + (func_ov123_020adfdc(1) << 5) + off) != 0) {
            func_ov123_020a9dd4(1);
            data_ov123_020dfb5c = i;
            func_ov123_020aa33c(data_ov123_020d3ab4[func_ov123_020adfdc(1)][data_ov123_020dfb5c][0],
                                data_ov123_020d3ab8[func_ov123_020adfdc(1)][data_ov123_020dfb5c][0],
                                data_ov123_020d3ab6[func_ov123_020adfdc(1)][data_ov123_020dfb5c][0],
                                data_ov123_020d3ab8[func_ov123_020adfdc(1)][data_ov123_020dfb5c][1]);
            return;
        }
    }
    if (func_ov123_020c64b4(1) != 0) {
        func_ov123_020a9dd4(1);
        return;
    }
    if (func_ov123_020c64b4(2) != 0) {
        func_ov123_020a9dd4(0);
        return;
    }
    if (func_ov123_020c6490(0x40) != 0) {
        func_ov123_020bb8bc(1);
        return;
    }
    if (func_ov123_020c6490(0x80) != 0) {
        func_ov123_020bb8bc(3);
        return;
    }
    if (func_ov123_020c6490(0x20) != 0) {
        func_ov123_020bb8bc(0);
        return;
    }
    if (func_ov123_020c6490(0x10) == 0) {
        return;
    }
    func_ov123_020bb8bc(2);
}
