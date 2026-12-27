#include "m2c.h"
typedef struct {
    u8 used;
    u8 a;
    u8 b;
    u8 pad[9];
} E;
extern u8 *data_021cba20;
void func_0212e304(void *, u8, u16);
s32 func_0212e2f4(void *, s32);
void func_020f515c(s32, s32);
void func_0212e034(void *obj, s32 x, u8 a, u8 b) {
    E *arr = (E *) (data_021cba20 + 0x614C);
    s32 i;
    for (i = 0xB0; i < 0xB3; i++) {
        E *e = &arr[(u32) (i - 0xB0)];
        if (e->used == 0) {
            e->used = 1;
            e->a    = a;
            e->b    = b;
            func_0212e304(obj, 1, i);
            func_020f515c(func_0212e2f4(obj, i - 0xB0), x);
            return;
        }
    }
}
