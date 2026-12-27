#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void v2();
};
extern "C" {
struct A {
    s8 unk_0[0x1A4];
    s8 mode;
    s8 sel;
    s8 delay;
    s8 st;
    s8 unk_1A8[5];
    s8 v[5];
    s8 timer;
};
extern u16 data_021c8cda;
extern u16 data_021c8cd6;
extern u8 data_021c8cd0;
extern u16 data_021c8cdc;
extern u16 data_021c8cd8;
extern s8 data_022c4ccc[];
void func_020ca11c(s32, s32);
void func_0212ea20(s8 *, s32, s32);
void func_02065414(A *);
void func_020654fc(A *, s32);
s32 func_0213e4c8(void);
void func_020244b0(s32, s32, s32, s32, s32);
void func_0212eb34(s8 *);
void func_0212d7e8(s8 *, s32, s32, s8 *, s32);
static inline void mark(A *a) {
    if (a->sel == 0) {
        a->v[1] = 1;
    } else if (a->sel == 1) {
        a->v[2] = 1;
    } else if (a->sel == 2) {
        a->v[3] = 1;
    } else if (a->sel == 3) {
        a->v[4] = 1;
    }
}
void func_02064e08(A *a) {
    if (a->st == 0) {
        u16 k = data_021c8cda | data_021c8cd6;
        if (k & 0x20) {
            func_020ca11c(0x6B, 2);
            if (a->sel == 0) {
                a->sel = 3;
            } else if (a->sel == 1) {
                a->sel = 0;
            } else if (a->sel == 2) {
                a->sel = 1;
            } else if (a->sel == 3) {
                a->sel = 2;
            }
        } else if (k & 0x10) {
            func_020ca11c(0x6B, 2);
            if (a->sel == 0) {
                a->sel = 1;
            } else if (a->sel == 1) {
                a->sel = 2;
            } else if (a->sel == 2) {
                a->sel = 3;
            } else if (a->sel == 3) {
                a->sel = 0;
            }
        }
        if (data_021c8cd6 & 1) {
            func_020ca11c(0x65, 2);
            mark(a);
            a->st = 1;
        } else if (data_021c8cd0 & 8) {
            if (data_021c8cdc >= 0xB8 && data_021c8cdc <= 0xE8 && data_021c8cd8 >= 0x40 && data_021c8cd8 <= 0x60) {
                func_020ca11c(0x6E, 2);
                mark(a);
                a->st    = 1;
                a->timer = 0xF;
                func_0212ea20((s8 *) a + 0x14C, 1, 0);
            }
            if (data_021c8cdc >= 0x22 && data_021c8cdc <= 0x42 && data_021c8cd8 >= 0x80 && data_021c8cd8 <= 0xB0) {
                func_020ca11c(0x6D, 2);
                a->sel = 0;
            } else if (data_021c8cdc >= 0x56 && data_021c8cdc <= 0x76 && data_021c8cd8 >= 0x80 && data_021c8cd8 <= 0xB0) {
                func_020ca11c(0x6D, 2);
                a->sel = 1;
            } else if (data_021c8cdc >= 0x8A && data_021c8cdc <= 0xAA && data_021c8cd8 >= 0x80 && data_021c8cd8 <= 0xB0) {
                func_020ca11c(0x6D, 2);
                a->sel = 2;
            } else if (data_021c8cdc >= 0xBE && data_021c8cdc <= 0xDE && data_021c8cd8 >= 0x80 && data_021c8cd8 <= 0xB0) {
                func_020ca11c(0x6D, 2);
                a->sel = 3;
            }
        }
    }
    if (a->mode == 0 && a->st != 0) {
        if (a->v[a->sel + 1] == 3) {
            a->v[1]          = 1;
            a->v[2]          = 1;
            a->v[3]          = 1;
            a->v[4]          = 1;
            a->v[a->sel + 1] = 3;
        }
        if (a->v[1] == 5 && a->v[2] == 5 && a->v[3] == 5 && a->v[4] == 5) {
            if (a->delay == 0) {
                func_02065414(a);
                if (a->mode == 1) {
                    func_020244b0(0xF, 0, func_0213e4c8(), 0, 0);
                    func_020ca11c(0xD8, 2);
                } else {
                    func_020244b0(0x10, 0, func_0213e4c8(), 0, 0);
                    func_020ca11c(0xD9, 2);
                }
            } else {
                a->delay--;
            }
        }
    }
    if (a->timer != 0) {
        a->timer--;
        if (a->timer == 0) {
            func_0212ea20((s8 *) a + 0x14C, 0, 0);
        }
    }
    func_020654fc(a, 0);
    func_020654fc(a, 1);
    func_020654fc(a, 2);
    func_020654fc(a, 3);
    func_020654fc(a, 4);
    if (a->sel == 0) {
        *(s32 *) ((s8 *) a + 0x178) = 0x2A00;
        *(s32 *) ((s8 *) a + 0x17C) = 0x9800;
    } else if (a->sel == 1) {
        *(s32 *) ((s8 *) a + 0x178) = 0x5E00;
        *(s32 *) ((s8 *) a + 0x17C) = 0x9800;
    } else if (a->sel == 2) {
        *(s32 *) ((s8 *) a + 0x178) = 0x9200;
        *(s32 *) ((s8 *) a + 0x17C) = 0x9800;
    } else if (a->sel == 3) {
        *(s32 *) ((s8 *) a + 0x178) = 0xC600;
        *(s32 *) ((s8 *) a + 0x17C) = 0x9800;
    }
    if (*(s32 *) ((s8 *) a + 0x50) != 0) {
        func_0212eb34((s8 *) a + 0x50);
        func_0212d7e8(data_022c4ccc, 0, 0, (s8 *) a + 0x40, 0);
    }
    if (*(s32 *) ((s8 *) a + 0x80) != 0) {
        func_0212eb34((s8 *) a + 0x80);
        func_0212d7e8(data_022c4ccc, 0, 0, (s8 *) a + 0x70, 0);
    }
    if (*(s32 *) ((s8 *) a + 0xB0) != 0) {
        func_0212eb34((s8 *) a + 0xB0);
        func_0212d7e8(data_022c4ccc, 0, 0, (s8 *) a + 0xA0, 0);
    }
    if (*(s32 *) ((s8 *) a + 0xE0) != 0) {
        func_0212eb34((s8 *) a + 0xE0);
        func_0212d7e8(data_022c4ccc, 0, 0, (s8 *) a + 0xD0, 0);
    }
    if (*(s32 *) ((s8 *) a + 0x110) != 0) {
        func_0212eb34((s8 *) a + 0x110);
        func_0212d7e8(data_022c4ccc, 0, 0, (s8 *) a + 0x100, 0);
    }
    ((V *) ((s8 *) a + 0x138))->v2();
    ((V *) ((s8 *) a + 0x174))->v2();
}
}
