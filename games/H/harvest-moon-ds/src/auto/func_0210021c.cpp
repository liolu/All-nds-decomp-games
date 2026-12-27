/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Res {
    s16 a;
    s16 b;
};
struct Q {
    s16 val;
    s8 type;
    s8 count;
};
struct Flags {
    u8 done : 1;
    u8 rest : 7;
};
struct G5 {
    u8 pad[0x5234];
    Flags f;
};
struct Src {
    u8 pad[8];
    Res res;
};
struct Tbl {
    u8 pad[8];
    u16 *ids;
};
extern "C" {
void func_020c2868(void *);
void func_0201ed5c(void *);
s32 func_0201ed60(void *, Q *, s32);
s32 func_020c5794(s32);
void func_020c57c4(s32);
s32 func_020c9f74(s32);
u16 func_020c9f90(s32, s32);
void func_020b6f54(s32);
void func_020b97b4(void);
void func_020f7b20(s32, s32, s32, s32, s32, u8, s32);
void func_020fa4cc(s32, s32, s32, s32);
u8 *func_021001c4(s32, s32, s32);
extern Src data_0215e4c0;
extern u16 data_0215e4cc[];
extern Tbl data_021943f8;
extern G5 *data_021c8c5c;
extern s32 data_022c3ec0;
}

class Obj {
public:
    u32 d[3];
    Obj() {
        func_020c2868(this);
    }
    ~Obj() {
        func_0201ed5c(this);
    }
};

static inline void setQ(Q &q, s16 v, s8 t, s8 c) {
    q.val   = v;
    q.type  = t;
    q.count = c;
}

static inline s32 pack(Res &r) {
    return ((u16) r.b << 16) | (u16) r.a;
}

extern "C" s32 func_0210021c(s32 arg0, s32 x, s32 y) {
    Res r = data_0215e4c0.res;
    u8 *p = func_021001c4(arg0, x, y);
    s32 lo;
    s32 hi;
    s32 n;

    if (p == 0) {
        return pack(r);
    }
    lo = *p & 0xF;
    hi = *p >> 4;
    if (hi != 0 || lo >= 0xC) {
        return pack(r);
    }
    if (lo == 0) {
        n = 0xC;
    } else {
        s32 i  = lo - 1;
        s32 id = data_021943f8.ids[i];
        n      = 0xC;
        if (id < 0x1000) {
            r.a = id;
        } else if (id == 0x1003) {
            r.a = func_020c9f90(0, 5);
            r.b = 6;
            Q q;
            q.val   = r.a;
            q.type  = 6;
            q.count = 1;
            Obj obj;
            if (func_0201ed60(&obj, &q, q.count) == 0) {
                r.a = -1;
            } else {
                switch ((s16) r.a) {
                    case 0:
                        if (func_020c5794(0x770) != 0) {
                            r.a = -1;
                        } else {
                            func_020c57c4(0x770);
                        }
                        break;
                    case 1:
                        if (func_020c5794(0x782) != 0) {
                            r.a = -1;
                        } else {
                            func_020c57c4(0x782);
                        }
                        break;
                    case 2:
                        if (func_020c5794(0x78E) != 0) {
                            r.a = -1;
                        } else {
                            func_020c57c4(0x78E);
                        }
                        break;
                    case 3:
                        if (func_020c5794(0x77C) != 0) {
                            r.a = -1;
                        } else {
                            func_020c57c4(0x77C);
                        }
                        break;
                    case 4:
                        if (func_020c5794(0x776) != 0) {
                            r.a = -1;
                        } else {
                            func_020c57c4(0x776);
                        }
                        break;
                    case 5:
                        if (func_020c5794(0x788) != 0) {
                            r.a = -1;
                        } else {
                            func_020c57c4(0x788);
                        }
                        break;
                }
            }
        } else if (id == 0x1004) {
            r.a = data_0215e4cc[func_020c9f74(9)];
            r.b = 0;
            Q q;
            setQ(q, r.a, r.b, 1);
            Obj obj;
            if (func_0201ed60(&obj, &q, q.count) == 0) {
                r.a = -1;
            }
        } else {
            n = id - 0xFF3;
            if (n == 0xF) {
                if (data_021c8c5c->f.done) {
                    n = 0xC;
                } else {
                    data_021c8c5c->f.done = 1;
                }
            }
            if (n >= 0xD) {
                func_020f7b20(data_022c3ec0, x * 2, y * 2, 2, 2, (n - 0xD) * 0x10 + 0xD0, 0xF0);
            }
        }
    }
    *p = n + (hi << 4);
    func_020fa4cc(data_022c3ec0, x, y, n + 0xFF5);
    func_020b6f54((s16) r.a);
    func_020b97b4();
    return pack(r);
}
