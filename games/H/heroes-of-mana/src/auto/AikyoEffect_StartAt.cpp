/* compiler: 2.0/sp1p5 */
#include "game_state.h"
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

struct EffectImage {
    virtual void vfunc_00();
    virtual void vfunc_04();
    virtual int Load(int resourceNo);
    virtual void Unload();
    virtual void vfunc_10();
    virtual V3 GetBlob();
};

struct EffectScene;

extern "C" {
void *MSL_OperatorNew(int size);
void *MSL_OperatorNewArray(int size);
void MSL_OperatorDeleteArray(void *p);
}

struct SceneArray {
    int capacity;
    int count;
    EffectScene **items;

    static void Copy(EffectScene **dst, EffectScene **src, int n) {
        for (int i = 0; i < n; i++) {
            *dst++ = *src++;
        }
    }
    static int Max(int a, int b) {
        return a > b ? a : b;
    }
    void Grow(int newCap) {
        EffectScene **p = (EffectScene **) MSL_OperatorNewArray(newCap * 4);
        Copy(p, items, count);
        MSL_OperatorDeleteArray(items);
        capacity = newCap;
        items    = p;
    }
    void Reserve(int want) {
        if (capacity < want) {
            Grow(Max(capacity + (capacity >> 1), want));
        }
    }
    void Add(EffectScene *const &e) {
        Reserve(count + 1);
        items[count++] = e;
    }
};

struct EffectManager {
    u8 unk_000[0x64c];
    SceneArray list;
    u8 unk_658[4];
    u8 busy;
};

extern "C" {
int AikyoEffect_GetResourceNo(int kind);
int AikyoEffect_IsBlocking(int kind);
int AikyoEffect_IsLooping(int kind);
int onceLoopOnAna(int, int, int);
V3 AikyoEffect_GetPositionOffset(int kind, int map);
EffectImage *EffectImage_Construct(void *);
void GEngine_AddRef(void);
void TextureImagePool_AddRef(void);
void TexturePltPool_AddRef(void);
EffectScene *BattleScene_Construct(void *, int kind, int loop, const V3 &dir, int a1, int a2, int a3, const V3 &pos);
void AikyoEffect_WaitAndStop(EffectScene *);
extern int gAikyoEffectRefCounts[];
extern EffectImage *gAikyoEffectImages[];
extern EffectManager gAikyoEffectManager;
int AikyoEffect_StartAt(int kind, int a1, int a2, int a3, int px, int py, int pz);
}

static inline V3 GetBlob(int kind) {
    return gAikyoEffectImages[kind]->GetBlob();
}

int AikyoEffect_StartAt(int kind, int a1, int a2, int a3, int px, int py, int pz) {
    int resourceNo = AikyoEffect_GetResourceNo(kind);
    if (resourceNo == -1) {
        return -1;
    }
    if (AikyoEffect_IsBlocking(kind) != 0) {
        while (gBattle->yawFrames > 0) {
            if (onceLoopOnAna(0, 0, 0x1f) != 1) {
                return -1;
            }
        }
    }
    if (kind >= 0x34 && kind <= 0x46) {
        V3 v = AikyoEffect_GetPositionOffset(kind, gBattle->mapNo_u16);
        px   = v.x.ToInt();
        py   = v.y.ToInt();
        pz   = v.z.ToInt();
    }
    if (gAikyoEffectRefCounts[kind]++ <= 0) {
        void *m                  = MSL_OperatorNew(0x24);
        EffectImage *image       = m != 0 ? EffectImage_Construct(m) : (EffectImage *) m;
        gAikyoEffectImages[kind] = image;
        if (image->Load(resourceNo) == 0) {
            return -1;
        }
    }
    if (gAikyoEffectManager.list.count <= 0) {
        GEngine_AddRef();
        TextureImagePool_AddRef();
        TexturePltPool_AddRef();
    }
    void *m = MSL_OperatorNew(0x5c);
    EffectScene *e =
        m != 0 ? BattleScene_Construct(m, kind, AikyoEffect_IsLooping(kind) ? 1 : 0, GetBlob(kind), a1, a2, a3, V3(px, py, pz))
               : (EffectScene *) m;
    gAikyoEffectManager.list.Add(e);
    if (AikyoEffect_IsBlocking(kind) == 0) {
        return (int) e;
    }
    gAikyoEffectManager.busy = 1;
    AikyoEffect_WaitAndStop(e);
    gAikyoEffectManager.busy = 0;
    return -1;
}
