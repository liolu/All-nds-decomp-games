/* near start: 1 diffs with profile "2.0/sp1p5" */
#include "m2c.h"

typedef struct D {
    u8 pad[0x650];
    s32 count;
    s32 *arr;
} D;

extern D data_ov004_020cfad0;
s32 BattleScene_GetField4(s32);
s32 AikyoEffect_IsBlocking(s32);
s32 BattleScene_IsFinished(s32);
s32 onceLoopOnAna(s32, s32, s32);
void AikyoEffect_Stop(s32);

static inline s32 has(s32 id) {
    s32 n;
    s32 *arr;
    s32 i = 0;
    n     = data_ov004_020cfad0.count;
    if (n > 0) {
        arr = data_ov004_020cfad0.arr;
        do {
            {
                s32 e = arr[i];
                if (e == id) {
                    return 1;
                }
            }
            i++;
        } while (i < n);
    }
    return 0;
}

void AikyoEffect_WaitAndStop(s32 id) {
    s32 found;
    s32 i;
    s32 r10;
    s32 t;
    s32 n;
    if (id == -1) {
        return;
    }
    found = has(id);
    if (found == 0) {
        return;
    }
    t = AikyoEffect_IsBlocking(BattleScene_GetField4(id));
    if (t == 1) {
        t = 1;
    } else {
        t = 0;
    }
    if (t != 0) {
        r10 = 1;
    } else {
        r10 = 0;
    }
    if (BattleScene_IsFinished(id) == 0) {
        do {
            s32 a = r10 == 0 ? 1 : 0;
            s32 b = r10 == 0 ? 1 : 0;
            if (onceLoopOnAna(b, a, 0x1f) != 1) {
                break;
            }
        } while (BattleScene_IsFinished(id) == 0);
    }
    AikyoEffect_Stop(id);
}
