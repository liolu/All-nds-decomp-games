/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[], data_0217ee0c[];
extern u8 *data_021c8c5c;
void func_02002228(s32, void *);
void func_02025b70(void *);
s32 func_020213f0(void *);
s32 func_020c5794(s32);
void func_0200e5a0(void *, void *, s32, s32);
}
struct S {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
static inline void cur1(u8 *self, s32 v) {
    u8 k = data_021c8c5c[0x8e5c];
    if (k == 1) {
        func_0200e5a0(self + 0x25e8, self + 0x2c70, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 2) {
        func_0200e5a0(self + 0x25e8, self + 0x2d48, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 3) {
        func_0200e5a0(self + 0x25e8, self + 0x2e80, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 4) {
        func_0200e5a0(self + 0x25e8, self + 0x2fa0, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 5) {
        func_0200e5a0(self + 0x25e8, self + 0x3098, (v & 2) ? 0x14 : 8, 0xc);
    } else {
        func_0200e5a0(self + 0x25e8, self + 0x31a0, (v & 2) ? 0x14 : 8, 0xc);
    }
}
static inline void cur2(u8 *self, s32 v) {
    u8 k = data_021c8c5c[0x8e5c];
    if (k == 1) {
        func_0200e5a0(self + 0x25e8, self + 0x2cb0, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 2) {
        func_0200e5a0(self + 0x25e8, self + 0x2dc0, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 3) {
        func_0200e5a0(self + 0x25e8, self + 0x2ee8, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 4) {
        func_0200e5a0(self + 0x25e8, self + 0x2fe8, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 5) {
        func_0200e5a0(self + 0x25e8, self + 0x30f0, (v & 2) ? 0x14 : 8, 0xc);
    } else {
        func_0200e5a0(self + 0x25e8, self + 0x31a0, (v & 2) ? 0x14 : 8, 0xc);
    }
}
static inline void prev1(u8 *self, s32 v) {
    u8 k = data_021c8c5c[0x8e5c];
    if (k == 1) {
        func_0200e5a0(self + 0x25e8, self + 0x2c90, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 2) {
        func_0200e5a0(self + 0x25e8, self + 0x2d84, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 3) {
        func_0200e5a0(self + 0x25e8, self + 0x2eb4, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 4) {
        func_0200e5a0(self + 0x25e8, self + 0x2fc4, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 5) {
        func_0200e5a0(self + 0x25e8, self + 0x30c4, (v & 2) ? 0x14 : 8, 0xc);
    } else {
        func_0200e5a0(self + 0x25e8, self + 0x31c8, (v & 2) ? 0x14 : 8, 0xc);
    }
}
static inline void prev2(u8 *self, s32 v) {
    u8 k = data_021c8c5c[0x8e5c];
    if (k == 1) {
        func_0200e5a0(self + 0x25e8, self + 0x2cd0, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 2) {
        func_0200e5a0(self + 0x25e8, self + 0x2dec, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 3) {
        func_0200e5a0(self + 0x25e8, self + 0x2f0c, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 4) {
        func_0200e5a0(self + 0x25e8, self + 0x3010, (v & 2) ? 0x14 : 8, 0xc);
    } else if (k == 5) {
        func_0200e5a0(self + 0x25e8, self + 0x3118, (v & 2) ? 0x14 : 8, 0xc);
    } else {
        func_0200e5a0(self + 0x25e8, self + 0x31c8, (v & 2) ? 0x14 : 8, 0xc);
    }
}
static inline void rowCur(u8 *self, s32 v) {
    u8 k = data_021c8c5c[0x8e5c];
    if (k == 1) {
        func_0200e5a0(self + 0x25e8, self + 0x2cf0, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 2) {
        func_0200e5a0(self + 0x25e8, self + 0x2e18, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 3) {
        func_0200e5a0(self + 0x25e8, self + 0x2f30, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 4) {
        func_0200e5a0(self + 0x25e8, self + 0x3038, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 5) {
        func_0200e5a0(self + 0x25e8, self + 0x3140, (v & 2) ? 0x14 : 8, 0x12);
    } else {
        func_0200e5a0(self + 0x25e8, self + 0x31a0, (v & 2) ? 0x14 : 8, 0x12);
    }
}
static inline void rowPrev(u8 *self, s32 v) {
    u8 k = data_021c8c5c[0x8e5c];
    if (k == 1) {
        func_0200e5a0(self + 0x25e8, self + 0x2d1c, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 2) {
        func_0200e5a0(self + 0x25e8, self + 0x2e4c, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 3) {
        func_0200e5a0(self + 0x25e8, self + 0x2f68, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 4) {
        func_0200e5a0(self + 0x25e8, self + 0x3068, (v & 2) ? 0x14 : 8, 0x12);
    } else if (k == 5) {
        func_0200e5a0(self + 0x25e8, self + 0x3170, (v & 2) ? 0x14 : 8, 0x12);
    } else {
        func_0200e5a0(self + 0x25e8, self + 0x31c8, (v & 2) ? 0x14 : 8, 0x12);
    }
}
static inline void rows(u8 *self) {
    if (*(s32 *) (self + 0x2588) == *(s32 *) (self + 0x258c)) {
        return;
    }
    if (*(s32 *) (self + 0x2588) != 0) {
        rowCur(self, *(s32 *) (self + 0x2588));
    }
    if (*(s32 *) (self + 0x258c) != 0) {
        rowPrev(self, *(s32 *) (self + 0x258c));
    }
}
static inline void fixedPair(u8 *self, s32 a, s32 b) {
    if (*(s32 *) (self + 0x2590) != *(s32 *) (self + 0x2594)) {
        if (*(s32 *) (self + 0x2590) != 0) {
            func_0200e5a0(self + 0x25e8, self + a, 0xe, 0xc);
        }
        if (*(s32 *) (self + 0x2594) != 0) {
            func_0200e5a0(self + 0x25e8, self + b, 0xe, 0xc);
        }
    }
}
extern "C" void func_02015028(u8 *self) {
    func_02025b70(self);
    if (!(func_020213f0(self + 0xc) ? 1 : 0)) {
        s32 u = *(s32 *) (self + 8);
        Msg m((s32) data_0217ee0c);
        func_02002228(u, &m);
    }
    if (func_020c5794(0x76a) == 0) {
        if (*(s32 *) (self + 0x2590) != *(s32 *) (self + 0x2594)) {
            if (*(s32 *) (self + 0x2590) != 0) {
                if (*(s32 *) (self + 0x2590) == 1) {
                    cur1(self, *(s32 *) (self + 0x2590));
                }
                if (*(s32 *) (self + 0x2590) == 2) {
                    cur2(self, *(s32 *) (self + 0x2590));
                }
            }
            if (*(s32 *) (self + 0x2594) != 0) {
                if (*(s32 *) (self + 0x2594) == 1) {
                    prev1(self, *(s32 *) (self + 0x2594));
                }
                if (*(s32 *) (self + 0x2594) == 2) {
                    prev2(self, *(s32 *) (self + 0x2594));
                }
            }
        }
        rows(self);
    } else {
        u8 k = data_021c8c5c[0x8e5c];
        if (k == 1) {
            fixedPair(self, 0x2cb0, 0x2cd0);
        } else if (k == 2) {
            fixedPair(self, 0x2dc0, 0x2dec);
        } else if (k == 3) {
            fixedPair(self, 0x2ee8, 0x2f0c);
        } else if (k == 4) {
            fixedPair(self, 0x2fe8, 0x3010);
        } else if (k == 5) {
            fixedPair(self, 0x30f0, 0x3118);
        } else {
            fixedPair(self, 0x31a0, 0x31c8);
        }
        rows(self);
    }
}
