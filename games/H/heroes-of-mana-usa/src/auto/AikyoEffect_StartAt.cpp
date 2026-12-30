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
void *MSL_OperatorNew(int size);
void *MSL_OperatorNewArray(int size);
void MSL_OperatorDeleteArray(void *p);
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
        Eff **p = (Eff **) MSL_OperatorNewArray(newCap * 4);
        Copy(p, arr, cnt);
        MSL_OperatorDeleteArray(arr);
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
int AikyoEffect_GetResourceNo(int kind);
int AikyoEffect_IsBlocking(int kind);
int AikyoEffect_IsLooping(int kind);
int onceLoopOnAna(int, int, int);
V3 AikyoEffect_GetPositionOffset(int kind, int map);
Res *EffectImage_Construct(void *);
void GEngine_AddRef(void);
void TextureImagePool_AddRef(void);
void TexturePltPool_AddRef(void);
Eff *BattleScene_Construct(void *, int kind, int loop, const V3 &dir, int a1, int a2, int a3, const V3 &pos);
void AikyoEffect_WaitAndStop(Eff *);
extern Game *data_ov000_02051548;
extern int data_ov004_020cfdfc[];
extern Res *data_ov004_020cfadc[];
extern Mgr data_ov004_020cfad0;
int AikyoEffect_StartAt(int kind, int a1, int a2, int a3, int px, int py, int pz);
}

static inline V3 GetDir(int kind) {
    return data_ov004_020cfadc[kind]->GetDir();
}

int AikyoEffect_StartAt(int kind, int a1, int a2, int a3, int px, int py, int pz) {
    int id = AikyoEffect_GetResourceNo(kind);
    if (id == -1) {
        return -1;
    }
    if (AikyoEffect_IsBlocking(kind) != 0) {
        while (data_ov000_02051548->busy > 0) {
            if (onceLoopOnAna(0, 0, 0x1f) != 1) {
                return -1;
            }
        }
    }
    if (kind >= 0x34 && kind <= 0x46) {
        V3 v = AikyoEffect_GetPositionOffset(kind, data_ov000_02051548->map);
        px   = v.x.ToInt();
        py   = v.y.ToInt();
        pz   = v.z.ToInt();
    }
    if (data_ov004_020cfdfc[kind]++ <= 0) {
        void *m                   = MSL_OperatorNew(0x24);
        Res *r                    = m != 0 ? EffectImage_Construct(m) : (Res *) m;
        data_ov004_020cfadc[kind] = r;
        if (r->Load(id) == 0) {
            return -1;
        }
    }
    if (data_ov004_020cfad0.list.cnt <= 0) {
        GEngine_AddRef();
        TextureImagePool_AddRef();
        TexturePltPool_AddRef();
    }
    void *m = MSL_OperatorNew(0x5c);
    Eff *e =
        m != 0 ? BattleScene_Construct(m, kind, AikyoEffect_IsLooping(kind) ? 1 : 0, GetDir(kind), a1, a2, a3, V3(px, py, pz))
               : (Eff *) m;
    data_ov004_020cfad0.list.Add(e);
    if (AikyoEffect_IsBlocking(kind) == 0) {
        return (int) e;
    }
    data_ov004_020cfad0.busy = 1;
    AikyoEffect_WaitAndStop(e);
    data_ov004_020cfad0.busy = 0;
    return -1;
}
