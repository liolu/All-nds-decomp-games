/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x11c];
    u8 b11c;
    u8 b11d;
    s8 b11e;
    u8 pad2[2];
    u8 b121;
} G;

s32 func_ov123_020ca6e8(void *);
void func_ov123_020ca080(void *, void *, void *);
void func_ov123_020af55c(s32);
void func_ov123_020af3a4(void);
void func_ov123_020afd50(void);
void func_ov123_020afd18(void);

extern G *data_ov123_020e45bc;
extern u8 data_ov123_020d845c[];
extern u32 data_ov123_020d7a74[];
extern u8 data_ov123_020d7a28[];
extern u8 *data_ov123_020dd888[];
extern u32 data_ov123_020d7a6c[];
extern u32 data_ov123_020d7a5c[];
extern u8 data_ov123_020d7a44[];
extern u32 data_ov123_020d7a4c[];
extern u8 data_ov123_020d7a24[];
extern u8 data_ov123_020d7a18[];
extern u8 data_ov123_020d7a54[];
extern u8 data_ov123_020d7a64[];
extern u8 data_ov123_020d7a58[];
extern u8 data_ov123_020d7a68[];

void func_ov123_020afd88(void) {
    s32 i;
    u8 *q;
    u32 *p1;
    u32 *p2;
    u8 tmp[12];

    data_ov123_020e45bc->b11c = 0;
    if (func_ov123_020ca6e8(data_ov123_020d845c) == 0) {
        return;
    }
    for (i = 0; i < 0x2f; i++) {
        func_ov123_020ca080(&data_ov123_020d7a74[i], data_ov123_020d7a28, tmp);
        if (func_ov123_020ca6e8(tmp) != 0) {
            if (data_ov123_020e45bc->b11e != i) {
                return;
            }
            data_ov123_020e45bc->b11c = data_ov123_020dd888[data_ov123_020e45bc->b11d][i];
            if (data_ov123_020e45bc->b11d == 1) {
                func_ov123_020af55c(0);
            }
            data_ov123_020e45bc->b121 = i;
            func_ov123_020af3a4();
            return;
        }
    }
    p1 = data_ov123_020d7a6c;
    p2 = data_ov123_020d7a5c;
    for (i = 2; i < 4; i++, p1++, p2++) {
        func_ov123_020ca080(p2, p1, tmp);
        if (func_ov123_020ca6e8(tmp) != 0) {
            if (data_ov123_020e45bc->b11e != i + 0x2f) {
                return;
            }
            data_ov123_020e45bc->b11c = data_ov123_020d7a44[i];
            if (data_ov123_020e45bc->b11d == 1) {
                func_ov123_020af55c(0);
            }
            data_ov123_020e45bc->b121 = i + 0x2f;
            func_ov123_020af3a4();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020ca080(&data_ov123_020d7a4c[i], data_ov123_020d7a24, tmp);
        if (func_ov123_020ca6e8(tmp) != 0) {
            if (data_ov123_020e45bc->b11e != i + 0x33) {
                return;
            }
            data_ov123_020e45bc->b11c = data_ov123_020d7a18[i];
            data_ov123_020e45bc->b121 = i + 0x33;
            func_ov123_020af3a4();
            return;
        }
    }
    func_ov123_020ca080(data_ov123_020d7a54, data_ov123_020d7a64, tmp);
    if (func_ov123_020ca6e8(tmp) != 0) {
        if (data_ov123_020e45bc->b11e != 0x2f) {
            return;
        }
        func_ov123_020afd50();
        data_ov123_020e45bc->b121 = 0x2f;
        func_ov123_020af3a4();
        return;
    }
    func_ov123_020ca080(data_ov123_020d7a58, data_ov123_020d7a68, tmp);
    if (func_ov123_020ca6e8(tmp) == 0) {
        return;
    }
    if (data_ov123_020e45bc->b11e != 0x30) {
        return;
    }
    func_ov123_020afd18();
    data_ov123_020e45bc->b121 = 0x30;
    func_ov123_020af3a4();
}
