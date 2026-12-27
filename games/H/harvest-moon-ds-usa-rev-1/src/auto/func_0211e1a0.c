#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    s16 h;
} A;
typedef struct {
    u8 pad[0x364];
    s32 f;
} B;
typedef struct {
    u8 pad[0x1dc];
    A *a;
    B *b;
} S;
extern s32 data_02162194[];
extern s32 data_02162264[];
extern s32 data_02162334[];
void func_0212d1b0(s32);
s32 func_020abbd0(s32);
s32 func_020badd0(void);
s32 func_020ac450(void);
s32 func_0211e1a0(S *self, s32 n) {
    s32 flag = 0;
    if (self->a->h == 0x12b) {
        func_0212d1b0(2);
    }
    if (func_020abbd0(0x253) || func_020abbd0(0x254) || func_020abbd0(0x255) || func_020abbd0(0x256) || func_020abbd0(0x257) ||
        func_020abbd0(0x25b) || func_020abbd0(0x25a) || func_020abbd0(0x259) || func_020abbd0(0x258)) {
        flag = 1;
    }
    if (self->b->f != 0) {
        if (flag) {
            if (n == 1) {
                switch (func_020badd0()) {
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
        return data_02162194[n];
    }
    if (n < 0x53) {
        if (flag) {
            if (n == 1) {
                switch (func_020badd0()) {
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
        if (n == 0x31 && n == func_020ac450()) {
            return -1;
        }
        return data_02162264[n];
    }
    n -= 0x53;
    return data_02162334[n];
}
