#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 rest[3];
} Q_0202bbd0;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 val;
} Ent_0202bbd0;

void func_02004614(s32 a0, s32 a1, Q_0202bbd0 *q, s32 a3);
void func_02024830(s8 *self, s32 a1);
s32 func_020c5ed4(s32);
extern Ent_0202bbd0 data_0215ed8c[];

void func_02029a08(s8 *self, s32 a1) {
    Q_0202bbd0 q;
    s32 idx;
    Ent_0202bbd0 *e;
    if (func_020c5ed4(0) == 0) {
        idx = *(s32 *) (self + 0x2584);
        if (idx != -1) {
            q.a = 3;
            e   = &data_0215ed8c[idx];
            q.b = e->val;
            func_02004614(*(s32 *) (self + 8), 4, &q, a1);
            return;
        }
    }
    func_02024830(self, a1);
}
