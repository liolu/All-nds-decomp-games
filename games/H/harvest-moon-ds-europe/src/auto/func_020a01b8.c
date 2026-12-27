#include "m2c.h"

extern s32 data_02175280;
typedef struct {
    s32 *p;
    u16 h;
} S;

void func_020a01b8(S *arg0) {
    arg0->p = &data_02175280;
    arg0->h = 0xFFFF;
}
