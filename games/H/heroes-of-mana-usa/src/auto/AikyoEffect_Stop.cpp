#include "m2c.h"

struct Obj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
};

struct Gl {
    u8 pad[0x64c];
    s32 f4c;
    s32 count;
    void **list;
};

extern "C" {
extern Gl data_ov004_020cfad0;
extern Obj *data_ov004_020cfadc[];
extern s32 data_ov004_020cfdfc[];
void TextureImagePool_Release(void);
void TexturePltPool_Release(void);
void GEngine_Release(void);
s32 BattleScene_GetField4(void **);
s32 AikyoEffect_IsBlocking(void);
void EffectEndCallBackForAna(void **);
void AikyoEffect_Stop(void **o);
}

static inline s32 Has(void **o) {
    s32 i;
    for (i = 0; i < data_ov004_020cfad0.count; i++) {
        if (data_ov004_020cfad0.list[i] == o) {
            return 1;
        }
    }
    return 0;
}

void AikyoEffect_Stop(void **o) {
    s32 k;
    Obj *it;
    s32 i;
    void **dst;
    s32 id;
    void **src;
    s32 n;
    if (o == (void **) -1) {
        return;
    }
    if (Has(o) == 0) {
        return;
    }
    BattleScene_GetField4(o);
    if (AikyoEffect_IsBlocking() == 0) {
        EffectEndCallBackForAna(o);
    }
    for (i = 0; i < data_ov004_020cfad0.count; i++) {
        if (data_ov004_020cfad0.list[i] == o) {
            n   = data_ov004_020cfad0.count - 1 - i;
            dst = &data_ov004_020cfad0.list[i];
            src = &data_ov004_020cfad0.list[i + 1];
            for (k = 0; k < n; k++) {
                *dst++ = *src++;
            }
            data_ov004_020cfad0.count--;
            break;
        }
    }
    id = BattleScene_GetField4(o);
    if (o != NULL) {
        ((Obj *) o)->f1();
    }
    data_ov004_020cfdfc[id]--;
    if (data_ov004_020cfdfc[id] <= 0) {
        it = data_ov004_020cfadc[id];
        if (it != NULL) {
            it->f3();
            if (data_ov004_020cfadc[id] != NULL) {
                data_ov004_020cfadc[id]->f1();
            }
            data_ov004_020cfadc[id] = 0;
        }
    }
    if (data_ov004_020cfad0.count > 0) {
        return;
    }
    TextureImagePool_Release();
    TexturePltPool_Release();
    GEngine_Release();
}
