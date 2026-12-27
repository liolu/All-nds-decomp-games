/* compiler: 2.0/base */
#include "m2c.h"
s32 func_020c9f74(s32);
void func_020591d4(s8 *, s8 *);
typedef struct {
    u8 pad[0x33b2];
    s8 hand[12];
    s8 extra[2];
} S;
void func_02063458(S *self) {
    s8 ranks[13] = {0};
    s8 cards[52] = {0};
    s8 i, r, s, n, c, k;
    for (i = 0; i < 6; i++) {
        r = func_020c9f74(0xc);
        while (1) {
            if (!ranks[r]) {
                ranks[r] = 1;
                s        = func_020c9f74(3);
                n        = 0;
                while (1) {
                    c = s * 13 + r;
                    if (!cards[c]) {
                        self->hand[i * 2 + n] = c;
                        n++;
                        cards[c] = 1;
                    }
                    if (n == 2) {
                        break;
                    }
                    s++;
                    if (s == 4) {
                        s = 0;
                    }
                }
                break;
            }
            r++;
            if (r == 13) {
                r = 0;
            }
        }
    }
    r = func_020c9f74(0x33);
    while (1) {
        if (!cards[r]) {
            cards[r]       = 1;
            self->extra[0] = r;
            if (r >= 0x27) {
                r -= 0x27;
            } else if (r >= 0x1a) {
                r -= 0x1a;
            } else if (r >= 0xd) {
                r -= 0xd;
            }
            break;
        }
        r++;
        if (r == 0x34) {
            r = 0;
        }
    }
    c = func_020c9f74(0x33);
    while (1) {
        if (!cards[c]) {
            if (c >= 0x27) {
                n = c - 0x27;
            } else if (c >= 0x1a) {
                n = c - 0x1a;
            } else if (c >= 0xd) {
                n = c - 0xd;
            } else {
                n = c;
            }
            if (r != n) {
                cards[c]       = 1;
                self->extra[1] = c;
                break;
            }
        }
        c++;
        if (c == 0x34) {
            c = 0;
        }
    }
    for (k = 0; k < 100; k++) {
        s8 a = func_020c9f74(13);
        s8 b = func_020c9f74(13);
        func_020591d4(self->hand + a, self->hand + b);
    }
}
