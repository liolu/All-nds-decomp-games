#include "m2c.h"

extern s32 data_02169ff4;
typedef struct {
    s32 *p;
    u16 h;
} S;

void func_02092bfc(S *arg0) {
    arg0->p = &data_02169ff4;
    arg0->h = 0xFFFF;
}
