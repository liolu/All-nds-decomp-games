/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 d[0xfe];
    u16 crc;
} Blk;

extern u8 *data_ov123_020e2054;
s16 MATH_CalcCRC16(void *, void *, s32);
s32 func_ov123_020a50b4(void *, s32, void *);
s32 func_ov123_020a5068(void *, void *, s32, void *);
s32 func_ov123_020a4ffc(void);

s32 func_ov123_020a5810(Blk *arg0) {
    s32 i;
    u8 *src;
    Blk *b;

    src = data_ov123_020e2054;
    b   = arg0;
    i   = 0;
    do {
        arg0[i].crc = MATH_CalcCRC16(arg0 + 5, b, 0xfe);
        do {
            func_ov123_020a50b4(src, 0x100, b);
        } while (func_ov123_020a5068(b, src, 0x100, arg0 + 4) == 0);
        i++;
        b++;
        src += 0x100;
    } while (i < 4);
    if (func_ov123_020a4ffc() != 0) {
        return 1;
    }
    return 0;
}
