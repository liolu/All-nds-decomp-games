#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    s16 h;
} A;
typedef struct {
    u8 pad[0x368];
    s32 f;
} B;
typedef struct {
    u8 pad[0x1dc];
    A *a;
    B *b;
} S;
extern s32 data_021576bc[];
extern s32 data_0215778c[];
extern s32 data_0215785c[];
void func_021221d0(s32);
s32 func_020a0cec(s32);
s32 func_020afef4(void);
s32 func_020a156c(void);
s32 func_02113214(S *self, s32 n) {
    s32 flag = 0;
    if (self->a->h == 0x12b) {
        func_021221d0(2);
    }
    if (func_020a0cec(0x253) || func_020a0cec(0x254) || func_020a0cec(0x255) || func_020a0cec(0x256) || func_020a0cec(0x257) ||
        func_020a0cec(0x25b) || func_020a0cec(0x25a) || func_020a0cec(0x259) || func_020a0cec(0x258)) {
        flag = 1;
    }
    if (self->b->f != 0) {
        if (flag) {
            if (n == 1) {
                switch (func_020afef4()) {
                    case 0:
                        return 8;
                    case 1:
                        return 7;
                    default:
                        return 6;
                }
            }
            if (n == 0xB) {
                return 0x1B;
            }
            if (n == 0xC) {
                return 0x17;
            }
        }
        return data_021576bc[n];
    }
    if (n < 0x53) {
        if (flag) {
            if (n == 1) {
                switch (func_020afef4()) {
                    case 0:
                        return 0x45f;
                    case 1:
                        return 0x45e;
                    default:
                        return 0x45d;
                }
            }
            if (n == 0xB) {
                return 0x470;
            }
            if (n == 0xC) {
                return 0x46c;
            }
        }
        if (n == 0x31 && n == func_020a156c()) {
            return -1;
        }
        return data_0215778c[n];
    }
    n -= 0x53;
    return data_0215785c[n];
}
