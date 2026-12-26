/* compiler: 1.2/sp3 */
/* r41o a13 best: 5 diffs with profile "1.2/sp3" (r5/r6 swap: pl vs hoisted zero) */
/* near start: 14 diffs with profile "1.2/sp3" */
#include "m2c.h"

typedef struct {
    u8 b[2];
} B2;
typedef struct {
    u8 pad[0x7C];
    u8 *data;
    s32 len;
    u8 pad2[0x4B0 - 0x84];
    s32 f4b0;
} O;

extern u8 data_ov123_020d762c[];
extern u8 data_ov123_020d7644[];

s32 func_ov123_0208b7c4(O *, u8 *, s32);
s32 func_ov123_0208b2dc(O *, u8 *, s32);
s32 func_ov123_02076c48(s32, u8 *, s32, s32);
s32 func_ov123_0208b3d4(O *, u8 *, s32);
s32 func_ov123_0208b464(O *, u8 *, s32);
s32 func_ov123_0208b5f4(O *, u8 *, s32);
void func_02023580(u8 *, u8 *, s32, s32);
void func_02023bb4(u8 *, u8 *, s32);
void func_ov123_0208cc38(O *);

s32 func_ov123_0208b100(O *o) {
    u16 hdr;
    s32 err;
    u8 *q;
    u8 *p;
    s32 *pl;

    err = 0;
    if (o->len >= 3) {
        do {
            __memcpy(&hdr, o->data, 2);
            hdr = ((hdr >> 8) & 0xFF) | ((hdr << 8) & 0xFF00);
            if (hdr > 0x1000) {
                err = 4;
                break;
            }
            if (o->len < hdr) {
                return 0;
            }
            p = o->data;
            switch ((s8) p[2]) {
                case 1:
                    err = func_ov123_0208b7c4(o, p + 3, hdr - 3);
                    break;
                case 2:
                    err = func_ov123_0208b2dc(o, p + 3, hdr - 3);
                    break;
                case 3:
                    if (func_ov123_02076c48(o->f4b0, p, hdr, 0) <= 0) {
                        return 3;
                    }
                    break;
                case 4:
                    err = func_ov123_0208b3d4(o, p + 3, hdr - 3);
                    break;
                case 5:
                    err = func_ov123_0208b464(o, p + 3, hdr - 3);
                    break;
                case 6:
                    err = func_ov123_0208b5f4(o, p + 3, hdr - 3);
                    break;
            }
            o->len -= hdr;
            if (o->len < 0) {
                func_02023580(data_ov123_020d762c, data_ov123_020d7644, 0, 0x5B4);
            }
            if (o->len != 0 && o->data != 0) {
                func_02023bb4(o->data, o->data + hdr, o->len);
            }
        } while (err == 0 && o->len >= 3);
    }
    if (err != 0) {
        func_ov123_0208cc38(o);
    }
    return err;
}
