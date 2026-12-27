#include "m2c.h"
typedef struct {
    u8 x;
    u8 pad[11];
} E;
typedef struct {
    u8 pad[0x61dc];
    E e[3];
} D;
extern D *data_021cf9ac;
void func_02117110(void *, u8, u16);
void func_02117218(void *a) {
    s32 i;
    for (i = 0xb1; i < 0xb4; i++) {
        func_02117110(a, data_021cf9ac->e[(u32) (i - 0xb1)].x, i);
    }
}
