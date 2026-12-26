#include "m2c.h"

extern "C" s32 func_ov123_020cf420(void);
extern s32 data_ov123_020d505c;
extern u8 data_ov123_020d4f00;

extern "C" u16 func_ov123_020cf4e8(void) {
    s32 i;
    s32 *p;
    s32 v;

    v = func_ov123_020cf420();
    p = &data_ov123_020d505c;
    i = 0x1D;
    for (;;) {
        if (v >= *p) {
            return *(u16 *) (&data_ov123_020d4f00 + 0xA + i * 12);
        }
        p -= 3;
        i -= 1;
        if (i < 0) {
            return 0;
        }
    }
}
