/* compiler: 2.0/sp1p5 */
#include "m2c.h"

struct Fx {
    s32 v;
    Fx() {
        v = 0;
    }
    Fx(int a) {
        v = a << 16;
    }
    int ToInt() const {
        return v >> 16;
    }
};

struct V3 {
    Fx x, y, z;
    V3() {}
    V3(Fx a, Fx b, Fx c) {
        x = a;
        y = b;
        z = c;
    }
};

struct Game {
    u8 unk_000[0x210];
    s32 busy;
    u8 unk_214[0x44];
    u16 map;
};

struct Res {
    virtual void f0();
    virtual void f1();
    virtual int Load(int id);
    virtual void f3();
    virtual void f4();
    virtual V3 GetDir();
};

struct Eff;

extern "C" {
void *func_0202f3f8(int size);
void *func_0202f470(int size);
void func_0202f49c(void *p);
}

struct EffList {
    int cap;
    int cnt;
    Eff **arr;

    static void Copy(Eff **dst, Eff **src, int n) {
        for (int i = 0; i < n; i++) {
            *dst++ = *src++;
        }
    }
    static int Max(int a, int b) {
        return a > b ? a : b;
    }
    void Grow(int newCap) {
        Eff **p = (Eff **) func_0202f470(newCap * 4);
        Copy(p, arr, cnt);
        func_0202f49c(arr);
        cap = newCap;
        arr = p;
    }
    void Reserve(int want) {
        if (cap < want) {
            Grow(Max(cap + (cap >> 1), want));
        }
    }
    void Add(Eff *const &e) {
        Reserve(cnt + 1);
        arr[cnt++] = e;
    }
};

struct Mgr {
    u8 unk_000[0x64c];
    EffList list;
    u8 unk_658[4];
    u8 busy;
};

extern "C" {
int func_ov004_020cad30(int kind);
int func_ov004_020cad5c(int kind);
int func_ov004_020cad84(int kind);
int onceLoopOnAna(int, int, int);
V3 func_ov004_020cb0a4(int kind, int map);
Res *func_ov004_020cac38(void *);
void func_ov004_020bc184(void);
void func_ov004_020bb410(void);
void func_ov004_020bbd10(void);
Eff *func_ov004_020c1b34(void *, int kind, int loop, const V3 &dir, int a1, int a2, int a3, const V3 &pos);
void func_ov004_020cb25c(Eff *);
extern Game *data_ov000_02051548;
extern int data_ov004_020cfe1c[];
extern Res *data_ov004_020cfafc[];
extern Mgr data_ov004_020cfaf0;
int func_ov004_020cadd0(int kind, int a1, int a2, int a3, int px, int py, int pz);
}

static inline V3 GetDir(int kind) {
    return data_ov004_020cfafc[kind]->GetDir();
}

int func_ov004_020cadd0(int kind, int a1, int a2, int a3, int px, int py, int pz) {
    int id = func_ov004_020cad30(kind);
    if (id == -1) {
        return -1;
    }
    if (func_ov004_020cad5c(kind) != 0) {
        while (data_ov000_02051548->busy > 0) {
            if (onceLoopOnAna(0, 0, 0x1f) != 1) {
                return -1;
            }
        }
    }
    if (kind >= 0x34 && kind <= 0x46) {
        V3 v = func_ov004_020cb0a4(kind, data_ov000_02051548->map);
        px   = v.x.ToInt();
        py   = v.y.ToInt();
        pz   = v.z.ToInt();
    }
    if (data_ov004_020cfe1c[kind]++ <= 0) {
        void *m                   = func_0202f3f8(0x24);
        Res *r                    = m != 0 ? func_ov004_020cac38(m) : (Res *) m;
        data_ov004_020cfafc[kind] = r;
        if (r->Load(id) == 0) {
            return -1;
        }
    }
    if (data_ov004_020cfaf0.list.cnt <= 0) {
        func_ov004_020bc184();
        func_ov004_020bb410();
        func_ov004_020bbd10();
    }
    void *m = func_0202f3f8(0x5c);
    Eff *e = m != 0 ? func_ov004_020c1b34(m, kind, func_ov004_020cad84(kind) ? 1 : 0, GetDir(kind), a1, a2, a3, V3(px, py, pz))
                    : (Eff *) m;
    data_ov004_020cfaf0.list.Add(e);
    if (func_ov004_020cad5c(kind) == 0) {
        return (int) e;
    }
    data_ov004_020cfaf0.busy = 1;
    func_ov004_020cb25c(e);
    data_ov004_020cfaf0.busy = 0;
    return -1;
}
