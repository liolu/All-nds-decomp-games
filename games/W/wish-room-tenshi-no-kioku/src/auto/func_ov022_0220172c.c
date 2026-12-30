#include "m2c.h"

typedef struct {
    s32 w[9];
} Quad;

void func_ov022_02201710(void *self, s16 alpha, s16 id);
void func_ov022_02201794(void *self, s32 a, s32 b, void *size, Quad quad, s32 color);

void func_ov022_0220172c(void *self, s32 a, s32 b, void *size, Quad quad, s32 color, s16 alpha, s16 id) {
    func_ov022_02201710(self, alpha, id);
    func_ov022_02201794(self, a, b, size, quad, color);
}
