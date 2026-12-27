#include "m2c.h"
typedef struct {
    s32 a, x, y;
    u8 pad[0x1c];
    s32 b;
    u8 p2[4];
    s32 u, v;
} O;
extern u8 data_022cbd38[];
void func_0211959c(void *, s32, s32, void *, s32);
static inline u16 S(s32 x, s32 y) {
    return (u16) (x >> 8) + (u16) (y >> 8);
}
void func_020dbb5c(O *o) {
    func_0211959c(data_022cbd38, 3, S(o->x, o->y), o, 0);
    func_0211959c(data_022cbd38, 2, S(*(s32 *) ((u8 *) o + 0x30), *(s32 *) ((u8 *) o + 0x34)), (u8 *) o + 0x2c, 0);
}
