/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct EffNode {
    u32 pad0 : 10;
    u32 b10 : 7;
    u32 b17 : 7;
    u32 pad24 : 2;
    u32 hasAtk : 1;
    u32 pad27 : 5;
    s16 id;
    u8 pad6[6];
    u16 atk;
    u8 padE[6];
    void *buf;
    s32 key;
    struct EffNode *next;
} EffNode;

typedef struct {
    u32 pad0;
    u32 f4_0 : 17;
    u32 f4_17 : 1;
    u32 f4_18 : 9;
    u32 f4_27 : 4;
    u32 f4_31 : 1;
    u8 pad8[8];
    u32 f10_0 : 6;
    u32 f10_6 : 4;
    u32 f10_10 : 22;
    u32 f14_0 : 15;
    u32 f14_15 : 5;
    u32 f14_20 : 12;
    u8 pad18[0xc];
    u32 bgm : 8;
    u32 f24_8 : 24;
    u8 pad28[0x778 - 0x28];
    EffNode *head;
    u8 pad77c[0x7ac - 0x77c];
    u16 f7ac;
} Game;

void BGM_Change(s32 bgm);
void ResetUnitSelect(void);
void FadeInScreen(s32 n);
void PutIconInit(s32 a, s32 b);
void SetDamageAfterEffectWithAttackID(s32 id, s32 a, s32 b, void *buf, s32 c, s32 atk);
void SetDamageAfterEffect(s32 id, s32 a, s32 b, void *buf, s32 c);
void OS_FreeToHeap(u32 arena, s32 heap, void *p);
extern Game *data_ov000_02051548;

void EffectEndCallBackForAna(s32 key) {
    EffNode **prev;
    EffNode *node;

    node = data_ov000_02051548->head;
    prev = &data_ov000_02051548->head;
    while (node != NULL) {
        if (node->key != 0 && node->key == key) {
            if (data_ov000_02051548->bgm != 0) {
                BGM_Change(data_ov000_02051548->bgm);
                data_ov000_02051548->bgm = 0;
            }
            if (node->id >= 0xbc && node->id <= 0xc2) {
                data_ov000_02051548->f4_17 = 0;
                ResetUnitSelect();
                FadeInScreen(2);
                data_ov000_02051548->f10_6 = 0;
                PutIconInit(data_ov000_02051548->f7ac != 0, 0);
                data_ov000_02051548->f14_15 = 2;
                data_ov000_02051548->f4_27  = 0;
            }
            if (node->id != 0) {
                if (node->hasAtk) {
                    SetDamageAfterEffectWithAttackID(node->id, node->b10, node->b17, node->buf, 1, node->atk);
                } else {
                    SetDamageAfterEffect(node->id, node->b10, node->b17, node->buf, 1);
                }
            }
            if (node->buf != NULL) {
                OS_FreeToHeap(0, -1, node->buf);
                node->buf = NULL;
            }
            *prev = node->next;
            if (node != NULL) {
                OS_FreeToHeap(0, -1, node);
            }
            return;
        }
        prev = &node->next;
        node = node->next;
    }
}
