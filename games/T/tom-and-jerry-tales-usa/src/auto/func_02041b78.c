#include "m2c.h"
typedef struct {
    s16 a;
    u8 pad[0x52];
    s32 f54;
} A;
typedef struct {
    u8 pad[8];
    u32 f8;
    u8 p2[0x10];
    s32 f1c;
} B;
A *func_0203a934(s16);
B *func_0203a564(s16);
void func_02041b78(s32 id, u16 *p) {
    A *a = func_0203a934((s16) id);
    B *b = func_0203a564(a->a);
    p[3]++;
    a->f54 = b->f1c;
    b->f8 &= ~1;
}
