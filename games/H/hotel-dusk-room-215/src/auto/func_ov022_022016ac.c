#include "m2c.h"

typedef struct {
    s32 w[9];
} Quad;

void func_ov022_02201690(void *self, s16 alpha, s16 id);
void func_ov022_02201714(void *self, s32 a, s32 b, void *size, Quad quad, s32 color);

void func_ov022_022016ac(void *self, s32 a, s32 b, void *size, Quad quad, s32 color, s16 alpha, s16 id) {
    func_ov022_02201690(self, alpha, id);
    func_ov022_02201714(self, a, b, size, quad, color);
}
