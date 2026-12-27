#include "m2c.h"

typedef struct {
    u8 p0[0x1F10];
    s32 state;
    s32 msg;
    s32 kind;
} A;
extern s32 func_020ae8c0(s32);
extern s32 func_02098f18(void);
extern s32 func_02098e94(s32);
extern u8 data_02140480[];

void func_0203b66c(A *a) {
    s32 r;
    s32 n;
    s32 count;
    s32 m;
    s32 m2;
    s32 count2;

    r        = func_020ae8c0(1);
    a->state = 0;
    a->msg   = r % 12 + 1;
    a->kind  = 0x19;
    if (func_020ae8c0(2) != 0) {
        return;
    }
    n = func_02098f18();
    if (n < 0) {
        return;
    }
    do {
        switch (n) {
            case 0:
                count = 0;
                m     = r & 3;
                do {
                    switch (m) {
                        case 0:
                            if (func_02098e94(0) == 0) {
                                a->kind = 0;
                                break;
                            }
                        case 1:
                            if (func_02098e94(1) == 0) {
                                a->kind = 1;
                                break;
                            }
                        case 2:
                            if (func_02098e94(2) == 0) {
                                a->kind = 2;
                                break;
                            }
                        case 3:
                            if (func_02098e94(5) == 0) {
                                a->kind = 5;
                            } else {
                                m = 0;
                                count++;
                            }
                            break;
                    }
                } while (a->kind == 0x19 && count < 2);
                break;
            case 1:
                count = 0;
                m     = r & 1;
                do {
                    switch (m) {
                        case 0:
                            if (func_02098e94(7) == 0) {
                                a->kind = 7;
                                goto done;
                            }
                        case 1:
                            if (func_02098e94(8) == 0) {
                                a->kind = 8;
                                goto done;
                            }
                            m = 0;
                            count++;
                            break;
                    }
                } while (a->kind == 0x19 && count < 2);
                if (func_02098e94(9) == 0) {
                    a->kind = 9;
                    break;
                }
                m2     = r % 5;
                count2 = 0;
                do {
                    switch (m2) {
                        case 0:
                            if (func_02098e94(10) == 0) {
                                a->kind = 10;
                                break;
                            }
                        case 1:
                            if (func_02098e94(11) == 0) {
                                a->kind = 11;
                                break;
                            }
                        case 2:
                            if (func_02098e94(12) == 0) {
                                a->kind = 12;
                                break;
                            }
                        case 3:
                            if (func_02098e94(13) == 0) {
                                a->kind = 13;
                                break;
                            }
                        case 4:
                            if (func_02098e94(14) == 0) {
                                a->kind = 14;
                            } else {
                                m2 = 0;
                                count2++;
                            }
                            break;
                    }
                } while (a->kind == 0x19 && count2 < 2);
                break;
            case 2:
                if (func_02098e94(15) == 0) {
                    a->kind = 15;
                }
                break;
        }
    done:
        if (a->kind != 0x19) {
            a->state = 13;
            a->msg   = data_02140480[a->kind];
            return;
        }
    } while (--n >= 0);
}
