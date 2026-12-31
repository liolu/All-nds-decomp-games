/* compiler: dsi/1.1 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 n1;
    s32 unk_08;
    s32 n2;
    s32 unk_10;
    s32 n3;
    s32 unk_18;
    s32 n4;
} Src57q;

s32 func_02041e70(void);
s32 func_02024480(void *p, s32 i);
s32 func_020244f4(void *p, s32 i);
s32 func_02024568(void *p, s32 i);
s64 func_020245e4(void *p, s32 i);

void func_02041ed4(s32 arg0, u8 *arg1) {
    Src57q *src;
    s32 i;
    s64 temp;

    src = (Src57q *) func_02041e70();
    for (i = 0; i < src->n1; i++) {
        *(u8 *) (arg1 + 0x2F4 + i) = (u8) func_02024480(src, i);
    }
    for (i = 0; i < src->n2; i++) {
        *(s16 *) (arg1 + 0x334 + i * 2) = (s16) func_020244f4(src, i);
    }
    for (i = 0; i < src->n3; i++) {
        *(s32 *) (arg1 + 0x3B4 + i * 4) = func_02024568(src, i);
    }
    for (i = 0; i < src->n4; i++) {
        temp = func_020245e4(src, i);
        *(s32 *) (arg1 + 0x4B4 + i * 8) = (s32) temp;
        *(s32 *) (arg1 + 0x4B8 + i * 8) = (s32) (temp >> 32);
    }
}
