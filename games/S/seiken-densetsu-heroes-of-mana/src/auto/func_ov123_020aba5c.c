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

s32 func_ov123_020c62bc(void *);
void func_ov123_020c5c54(void *, void *, void *);
void func_ov123_020ab230(s32);
void func_ov123_020ab078(void);
void func_ov123_020aba24(void);
void func_ov123_020ab9ec(void);

extern G *data_ov123_020dfa7c;
extern u8 data_ov123_020d3cdc[];
extern u32 data_ov123_020d32f8[];
extern u8 data_ov123_020d32ac[];
extern u8 *data_ov123_020d90fc[];
extern u32 data_ov123_020d32f0[];
extern u32 data_ov123_020d32e0[];
extern u8 data_ov123_020d32c8[];
extern u32 data_ov123_020d32d0[];
extern u8 data_ov123_020d32a8[];
extern u8 data_ov123_020d329c[];
extern u8 data_ov123_020d32d8[];
extern u8 data_ov123_020d32e8[];
extern u8 data_ov123_020d32dc[];
extern u8 data_ov123_020d32ec[];

void func_ov123_020aba5c(void) {
    s32 i;
    u8 *q;
    u32 *p1;
    u32 *p2;
    u8 tmp[12];

    data_ov123_020dfa7c->b11c = 0;
    if (func_ov123_020c62bc(data_ov123_020d3cdc) == 0) {
        return;
    }
    for (i = 0; i < 0x2f; i++) {
        func_ov123_020c5c54(&data_ov123_020d32f8[i], data_ov123_020d32ac, tmp);
        if (func_ov123_020c62bc(tmp) != 0) {
            if (data_ov123_020dfa7c->b11e != i) {
                return;
            }
            data_ov123_020dfa7c->b11c = data_ov123_020d90fc[data_ov123_020dfa7c->b11d][i];
            if (data_ov123_020dfa7c->b11d == 1) {
                func_ov123_020ab230(0);
            }
            data_ov123_020dfa7c->b121 = i;
            func_ov123_020ab078();
            return;
        }
    }
    p1 = data_ov123_020d32f0;
    p2 = data_ov123_020d32e0;
    for (i = 2; i < 4; i++, p1++, p2++) {
        func_ov123_020c5c54(p2, p1, tmp);
        if (func_ov123_020c62bc(tmp) != 0) {
            if (data_ov123_020dfa7c->b11e != i + 0x2f) {
                return;
            }
            data_ov123_020dfa7c->b11c = data_ov123_020d32c8[i];
            if (data_ov123_020dfa7c->b11d == 1) {
                func_ov123_020ab230(0);
            }
            data_ov123_020dfa7c->b121 = i + 0x2f;
            func_ov123_020ab078();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        func_ov123_020c5c54(&data_ov123_020d32d0[i], data_ov123_020d32a8, tmp);
        if (func_ov123_020c62bc(tmp) != 0) {
            if (data_ov123_020dfa7c->b11e != i + 0x33) {
                return;
            }
            data_ov123_020dfa7c->b11c = data_ov123_020d329c[i];
            data_ov123_020dfa7c->b121 = i + 0x33;
            func_ov123_020ab078();
            return;
        }
    }
    func_ov123_020c5c54(data_ov123_020d32d8, data_ov123_020d32e8, tmp);
    if (func_ov123_020c62bc(tmp) != 0) {
        if (data_ov123_020dfa7c->b11e != 0x2f) {
            return;
        }
        func_ov123_020aba24();
        data_ov123_020dfa7c->b121 = 0x2f;
        func_ov123_020ab078();
        return;
    }
    func_ov123_020c5c54(data_ov123_020d32dc, data_ov123_020d32ec, tmp);
    if (func_ov123_020c62bc(tmp) == 0) {
        return;
    }
    if (data_ov123_020dfa7c->b11e != 0x30) {
        return;
    }
    func_ov123_020ab9ec();
    data_ov123_020dfa7c->b121 = 0x30;
    func_ov123_020ab078();
}
