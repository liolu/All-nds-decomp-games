#include "m2c.h"
typedef struct {
    s16 a;
    s16 b;
} E;
extern E data_ov004_020ccaf8[];
s16 AikyoEffect_GetResourceNo(s32 x) {
    if (x < 0 || x >= 0xC8) {
        return -1;
    }
    return data_ov004_020ccaf8[x].a;
}
