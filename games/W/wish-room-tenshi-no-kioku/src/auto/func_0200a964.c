#include "m2c.h"

u16 func_01ff8068(f32 angle);
void func_0200a8a0();
void func_020bc02c();
extern const s16 data_020e2908[];

void func_0200a964(void *self, s32 screen, s32 index, f32 angle) {
    s32 matrix[4];
    u16 entry;

    while (angle < 0.0f) {
        angle += 6.2831855f;
    }
    while (angle > 6.2831855f) {
        angle -= 6.2831855f;
    }
    entry = func_01ff8068(angle);
    func_020bc02c(matrix, data_020e2908[(entry >> 4) * 2], data_020e2908[(entry >> 4) * 2 + 1]);
    func_0200a8a0(self, screen, index, matrix);
}
