#include "m2c.h"

typedef struct D {
    u8 pad[0x650];
    s32 n;
    s32 *items;
    s32 rounds;
    u8 flag;
} D;

s32 TextureMemory_GetInstancePtr(void);
void TextureMemory_SetDeferred(s32, s32);
s32 GEngine_GetInstancePtr(void);
void GEngine_SetAlphaBlend(s32, s32);
void GEngine_SetAlphaTest(s32, s32, s32);
void GEngine_SetMatrixMode(s32, s32);
void GEngine_PushMatrix(s32);
void GEngine_PopMatrix(s32);
void GEngine_Scale(s32, s32, s32, s32, s32, s32, s32);
void GEngine_UnbindTexture(s32);
s32 BattleScene_GetField4(s32);
void BattleScene_Update(s32);
s32 BattleScene_IsFinished(s32);
void BattleScene_Draw(s32, s32);
s32 AikyoEffect_IsBlocking(void);
void AikyoEffect_Stop(s32);
extern D data_ov004_020cfaf0;

void AikyoEffect_DrawAndUpdateAll(s32 arg0) {
    s32 obj;
    s32 t;
    s32 v;
    s32 i;
    s32 k;
    s32 j;

    if (data_ov004_020cfaf0.n <= 0) {
        return;
    }
    t = TextureMemory_GetInstancePtr();
    if (arg0 != 0) {
        v = 1;
    } else {
        v = 0;
    }
    TextureMemory_SetDeferred(t, v);
    if (arg0 != 0) {
        obj = GEngine_GetInstancePtr();
        GEngine_SetMatrixMode(obj, 1);
        GEngine_SetAlphaBlend(obj, 1);
        GEngine_SetAlphaTest(obj, 1, 0);
        GEngine_UnbindTexture(obj);
        GEngine_PushMatrix(obj);
        GEngine_Scale(obj, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000);
        for (k = 0; k < data_ov004_020cfaf0.n; k++) {
            BattleScene_Draw(data_ov004_020cfaf0.items[k], obj);
        }
        GEngine_PopMatrix(obj);
    }
    for (i = 0; i < data_ov004_020cfaf0.rounds; i++) {
        for (j = 0; j < data_ov004_020cfaf0.n; j++) {
            if (BattleScene_IsFinished(data_ov004_020cfaf0.items[j]) != 0) {
                if (data_ov004_020cfaf0.flag == 0) {
                    BattleScene_GetField4(data_ov004_020cfaf0.items[j]);
                    if (AikyoEffect_IsBlocking() == 0) {
                        AikyoEffect_Stop(data_ov004_020cfaf0.items[j]);
                        j -= 1;
                    }
                }
            } else {
                BattleScene_Update(data_ov004_020cfaf0.items[j]);
            }
        }
    }
    data_ov004_020cfaf0.rounds = 0;
}
