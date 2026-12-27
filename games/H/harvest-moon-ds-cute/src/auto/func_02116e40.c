#include "m2c.h"
typedef struct {
    u8 used;
    u8 a;
    u8 b;
    u8 pad[9];
} E;
extern u8 *data_021cf9ac;
void func_02117110(void *, u8, u16);
s32 func_02117100(void *, s32);
void func_020dc6f8(s32, s32);
void func_02116e40(void *obj, s32 x, u8 a, u8 b) {
    E *arr = (E *) (data_021cf9ac + 0x61dc);
    s32 i;
    for (i = 0xb1; i < 0xb4; i++) {
        E *e = &arr[(u32) (i - 0xb1)];
        if (e->used == 0) {
            e->used = 1;
            e->a    = a;
            e->b    = b;
            func_02117110(obj, 1, i);
            func_020dc6f8(func_02117100(obj, i - 0xb1), x);
            return;
        }
    }
}
