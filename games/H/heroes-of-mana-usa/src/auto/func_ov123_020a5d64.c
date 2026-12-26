/* compiler: 1.2/sp3 */
#include "m2c.h"

void MI_CpuFill8(void *, int, int);
int func_ov123_020a5970(u8 *);
void MATHi_CRC16InitTableRev(void *, u16);
int func_ov123_020a593c(u8 *);
u16 MATH_CalcCRC16(void *, void *, int);
int func_ov123_020a5c64(u8 *);
void func_ov123_020a57f8(u8 *);
int func_ov123_020a5be4(u8 *);
int func_ov123_020a5810(u8 *);
void func_ov123_020a5bb0(u8 *, int);
void MI_CpuCopy8(void *, void *, int);
void MIi_CpuClear16(s16, void *, int);

typedef struct {
    u8 d[0xfe];
    u16 crc;
} Blk;

int func_ov123_020a5d64(u8 *p) {
    int v[4];
    int i;
    int r4;
    u8 *a;
    u8 *b;
    u8 *q;
    u16 c;

    MI_CpuFill8(p, 0, 0x700);
    if (func_ov123_020a5970(p) == 0) {
        return -10001;
    }
    MATHi_CRC16InitTableRev(p + 0x500, 0xa001);
    if (func_ov123_020a593c(p) == 0) {
        return -10001;
    }
    MI_CpuFill8(v, 0, 0x10);
    a = p;
    b = p;
    i = 0;
    do {
        c = MATH_CalcCRC16(p + 0x500, a, 0xfe);
        if (c == ((Blk *) p)[i].crc) {
            if (func_ov123_020a5c64(b) != 0) {
                v[i] = 1;
            }
        }
        i++;
        a += 0x100;
        b += 0x100;
    } while (i < 3);
    c = MATH_CalcCRC16(p + 0x500, p + 0x300, 0xfe);
    if (c == *(u16 *) (p + 0x300 + 0xfe)) {
        v[3] = 1;
    }
    if (v[0] != 0) {
        if (v[1] != 0) {
            if (v[2] != 0) {
                if (v[3] != 0) {
                    func_ov123_020a57f8(p + 0xf0);
                    return 0;
                }
            }
        }
    }
    if (v[0] == 0) {
        if (v[1] == 0) {
            if (v[2] == 0) {
                if (v[3] == 0) {
                    func_ov123_020a5be4(p);
                    if (func_ov123_020a5810(p) != 0) {
                        return 0;
                    }
                    return -10000;
                }
            }
        }
    }
    if (v[0] == 0 || v[1] == 0) {
        if (v[2] == 0 || v[3] == 0) {
            func_ov123_020a5be4(p);
            if (func_ov123_020a5810(p) != 0) {
                return 0;
            }
            return -10000;
        }
    }
    if (v[0] == 0) {
        if (v[1] == 0) {
            func_ov123_020a5be4(p);
            if (func_ov123_020a5810(p) != 0) {
                return -10003;
            }
            return -10000;
        }
    }
    if (v[0] == 0) {
        func_ov123_020a5bb0(p, 0);
        MI_CpuCopy8(p + 0x1f0, p + 0xf0, 0xe);
        p[0xef] = p[0x1ef];
    } else if (v[1] == 0) {
        func_ov123_020a5bb0(p, 1);
        MI_CpuCopy8(p + 0xf0, p + 0x1f0, 0xe);
        p[0x1ef] = p[0xef];
    }
    func_ov123_020a57f8(p + 0xf0);
    if (v[2] == 0) {
        func_ov123_020a5bb0(p, 2);
    }
    if (v[3] == 0) {
        MIi_CpuClear16(0, p + 0x300, 0x100);
    }
    r4 = 0;
    i  = 0;
    do {
        if (v[i] == 0 && (p[0xef] & (1 << i))) {
            r4 = 1;
            p[0xef] &= ~(1 << i);
            p[0x1ef] = p[0xef];
        }
        i++;
    } while (i < 3);
    if (func_ov123_020a5810(p) == 0) {
        return -10000;
    }
    if (r4 != 0) {
        return -10002;
    }
    return 0;
}
