#include "m2c.h"
typedef struct {
    u8 pad[9];
    u8 n;
    u8 pad2[2];
    void *items[1];
} L22;
extern void func_0202240c(void *, s32, s32);
void func_02022bbc(L22 *l, s32 b) {
    u8 i;
    for (i = 0; i < l->n; i++) {
        func_0202240c(l->items[i], 1, b);
    }
}
