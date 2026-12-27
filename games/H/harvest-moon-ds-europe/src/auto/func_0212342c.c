#include "m2c.h"
typedef struct {
    u8 x;
    u8 pad[11];
} E;
typedef struct {
    u8 pad[0x614C];
    E e[3];
} D;
extern D *data_021c0e20;
void func_02123324(void *, u8, u16);
void func_0212342c(void *a) {
    s32 i;
    for (i = 0xB0; i < 0xB3; i++) {
        func_02123324(a, data_021c0e20->e[(u32) (i - 0xB0)].x, i);
    }
}
