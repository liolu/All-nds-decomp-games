#include "m2c.h"

u16 func_01ff8068(f32 angle);
void func_0200a820();
void func_020bc928();
extern const s16 data_020e377c[];

void func_0200a8e4(void *self, s32 screen, s32 index, f32 angle) {
    s32 matrix[4];
    u16 entry;

    while (angle < 0.0f) {
        angle += 6.2831855f;
    }
    while (angle > 6.2831855f) {
        angle -= 6.2831855f;
    }
    entry = func_01ff8068(angle);
    func_020bc928(matrix, data_020e377c[(entry >> 4) * 2], data_020e377c[(entry >> 4) * 2 + 1]);
    func_0200a820(self, screen, index, matrix);
}
