/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_ov123_0207ad6c(s32, u8 *, s32, s32, u8 *, s32);
s32 func_ov123_0207b3f4(void);
void func_ov123_0208e3ac(void *);

typedef struct {
    u8 b[13];
} S13;
typedef struct {
    u8 b[8];
} S8;
typedef struct {
    u8 b[4];
} S4;
extern S13 data_ov123_020dbd3c;
extern S8 data_ov123_020dbd4c;

typedef struct {
    s32 f0;
    u16 f4;
    u16 pad6;
    s32 f8;
    u16 fc;
    u16 pade;
    u8 pad10[4];
    u8 f14;
    u8 f15;
    u8 pad16[6];
    S4 f1c;
} B;

typedef struct {
    s32 f0;
    s32 pad4;
    u8 f8[0x18];
    s32 f20;
    s32 pad24;
    s32 f28;
    u8 f2c[0x14];
    s32 f40;
} A;

void func_ov123_0208e11c(A *a, B *b) {
    u8 hdr[8];
    u8 buf[0x104];
    s32 len;
    s32 i;

    func_ov123_0208e3ac(a->f8);
    *(s32 *) &b->f1c = func_ov123_0207b3f4();
    hdr[1]           = 2;
    if (b->f14 & 0x20) {
        return;
    }
    if (a->f0 == 1) {
        buf[0] = 0xFE;
        buf[1] = 0xFD;
        buf[2] = 0;
        __memcpy(buf + 3, &b->f1c, 4);
        if (b->f14 & 4) {
            buf[7] = a->f40;
            i      = 0;
            for (; i < a->f40; i++) {
                buf[(u32) (i + 8)] = a->f2c[i];
            }
            buf[(u32) (a->f40 + 8)] = 0;
            buf[(u32) (a->f40 + 9)] = 0;
            len                     = a->f40 + 10;
        } else {
            buf[7] = 0xFF;
            buf[8] = 0xFF;
            buf[9] = 0xFF;
            len    = 10;
        }
    } else if (b->f14 & 4) {
        __memcpy(buf, &data_ov123_020dbd3c, 13);
        len = 13;
    } else {
        __memcpy(buf, &data_ov123_020dbd4c, 8);
        len = 8;
    }
    if (b->f0 == a->f28 && (b->f15 & 2)) {
        *(s32 *) (hdr + 4) = b->f8;
        *(u16 *) (hdr + 2) = b->fc;
    } else {
        *(s32 *) (hdr + 4) = b->f0;
        *(u16 *) (hdr + 2) = b->f4;
    }
    func_ov123_0207ad6c(a->f20, buf, len, 0, hdr, 8);
}
