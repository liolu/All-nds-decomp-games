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

extern St *data_ov123_020dfa7c;
extern u8 *data_ov123_020d90fc[];
extern u8 data_ov123_020d32c8[];
extern u8 data_ov123_020d329c[];
s32 func_ov123_020c6490(s32);
void func_ov123_020aabf4(s32);
s32 func_ov123_020c64b4(s32);
void func_ov123_020bf32c(s32);
void func_ov123_020ab230(s32);
void func_ov123_020aba24(void);
void func_ov123_020ab9ec(void);
s32 func_ov123_020c646c(s32);

void func_ov123_020ab568(void) {
    s8 i;
    St *s;
    if (func_ov123_020c6490(0x20)) {
        func_ov123_020aabf4(0);
    }
    if (func_ov123_020c6490(0x40)) {
        func_ov123_020aabf4(1);
    }
    if (func_ov123_020c6490(0x10)) {
        func_ov123_020aabf4(2);
    }
    if (func_ov123_020c6490(0x80)) {
        func_ov123_020aabf4(3);
    }
    if (func_ov123_020c64b4(1)) {
        s = data_ov123_020dfa7c;
        i = s->s121;
        if (i < 0x2F) {
            if (s->b124 == 0) {
                func_ov123_020bf32c(9);
                return;
            }
            s->b11c = data_ov123_020d90fc[s->b11d][i];
            if (data_ov123_020dfa7c->b11d == 1) {
                func_ov123_020ab230(0);
            }
            return;
        }
        if (i - 0x2F < 4) {
            switch (i - 0x2F) {
                case 0:
                    func_ov123_020aba24();
                    return;
                case 1:
                    func_ov123_020ab9ec();
                    return;
                case 2:
                    if (s->b124 == 0) {
                        func_ov123_020bf32c(9);
                        return;
                    }
                    break;
                case 3:
                    if (s->b123 == 0) {
                        func_ov123_020bf32c(9);
                        return;
                    }
                    break;
            }
            if (s->b11d == 1) {
                func_ov123_020ab230(0);
            }
            data_ov123_020dfa7c->b11c = data_ov123_020d32c8[(u32) ((s32) i - 0x2F)];
            return;
        }
        s->b11c = data_ov123_020d329c[i - 0x33];
    }
    if (func_ov123_020c6490(2)) {
        s = data_ov123_020dfa7c;
        if (s->b123 == 0) {
            if (s->b125 != 0) {
                return;
            }
            func_ov123_020bf32c(9);
            data_ov123_020dfa7c->b125 = 1;
            return;
        }
        s->b11c = 0x80;
    } else {
        if (func_ov123_020c646c(2)) {
            data_ov123_020dfa7c->b125 = 0;
        }
    }
    if (func_ov123_020c64b4(0x400)) {
        func_ov123_020aba24();
    }
    if (func_ov123_020c64b4(0x800)) {
        func_ov123_020ab9ec();
    }
}
