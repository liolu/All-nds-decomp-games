/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x11C];
    u8 b11c;
    u8 b11d;
    u8 pad11e[3];
    s8 s121;
    u8 pad122;
    u8 b123;
    u8 b124;
    u8 b125;
} St;

extern St *data_ov123_020e45bc;
extern u8 *data_ov123_020dd888[];
extern u8 data_ov123_020d7a44[];
extern u8 data_ov123_020d7a18[];
s32 func_ov123_020ca8bc(s32);
void func_ov123_020aef20(s32);
s32 func_ov123_020ca8e0(s32);
void func_ov123_020c36bc(s32);
void func_ov123_020af55c(s32);
void func_ov123_020afd50(void);
void func_ov123_020afd18(void);
s32 func_ov123_020ca898(s32);

void func_ov123_020af894(void) {
    s8 i;
    St *s;
    if (func_ov123_020ca8bc(0x20)) {
        func_ov123_020aef20(0);
    }
    if (func_ov123_020ca8bc(0x40)) {
        func_ov123_020aef20(1);
    }
    if (func_ov123_020ca8bc(0x10)) {
        func_ov123_020aef20(2);
    }
    if (func_ov123_020ca8bc(0x80)) {
        func_ov123_020aef20(3);
    }
    if (func_ov123_020ca8e0(1)) {
        s = data_ov123_020e45bc;
        i = s->s121;
        if (i < 0x2F) {
            if (s->b124 == 0) {
                func_ov123_020c36bc(9);
                return;
            }
            s->b11c = data_ov123_020dd888[s->b11d][i];
            if (data_ov123_020e45bc->b11d == 1) {
                func_ov123_020af55c(0);
            }
            return;
        }
        if (i - 0x2F < 4) {
            switch (i - 0x2F) {
                case 0:
                    func_ov123_020afd50();
                    return;
                case 1:
                    func_ov123_020afd18();
                    return;
                case 2:
                    if (s->b124 == 0) {
                        func_ov123_020c36bc(9);
                        return;
                    }
                    break;
                case 3:
                    if (s->b123 == 0) {
                        func_ov123_020c36bc(9);
                        return;
                    }
                    break;
            }
            if (s->b11d == 1) {
                func_ov123_020af55c(0);
            }
            data_ov123_020e45bc->b11c = data_ov123_020d7a44[(u32) ((s32) i - 0x2F)];
            return;
        }
        s->b11c = data_ov123_020d7a18[i - 0x33];
    }
    if (func_ov123_020ca8bc(2)) {
        s = data_ov123_020e45bc;
        if (s->b123 == 0) {
            if (s->b125 != 0) {
                return;
            }
            func_ov123_020c36bc(9);
            data_ov123_020e45bc->b125 = 1;
            return;
        }
        s->b11c = 0x80;
    } else {
        if (func_ov123_020ca898(2)) {
            data_ov123_020e45bc->b125 = 0;
        }
    }
    if (func_ov123_020ca8e0(0x400)) {
        func_ov123_020afd50();
    }
    if (func_ov123_020ca8e0(0x800)) {
        func_ov123_020afd18();
    }
}
