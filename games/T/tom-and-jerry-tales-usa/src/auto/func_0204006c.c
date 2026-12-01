#include "m2c.h"
typedef struct E {
    u8 pad[0x18];
    s32 f18;
    s32 f1c;
    u8 pad2[4];
    u32 lo : 2;
    u32 b : 1;
    u32 hi : 29;
} E;
extern E data_021a6ee8[16];
extern s32 func_0203fef4(s32, s32, s32);
void func_0204006c(s32 arg0) {
    s32 i;
    E *p;
    s16 k;
    E *q;
    p = data_021a6ee8;
    i = 0;
    do {
        if (p->b && arg0 == p->f1c) {
            func_0204006c(p->f18);
        }
        i++;
        p++;
    } while (i < 16);
    k    = (u8) arg0;
    q    = (E *) ((u8 *) data_021a6ee8 + k * 0x28);
    q->b = 0;
    if (*(s32 *) ((u8 *) &data_021a6ee8[0].f1c + k * 0x28) == -1) {
        return;
    }
    func_0203fef4(*(s32 *) ((u8 *) &data_021a6ee8[0].f1c + k * 0x28), 3, 0);
}
