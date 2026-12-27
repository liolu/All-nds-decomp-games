#include "m2c.h"
typedef struct {
    u8 pad[0x12];
    u16 a, b, c;
} O;
typedef struct {
    s8 x;
    u8 y;
} E;
extern const E data_02160320[];
void func_0212dea4(s32 i, s32 p, s32 q, O *o) {
    u16 f = (i >= 0x111 && i < 0x125) ? 0x8000 : 0x4000;
    o->a  = data_02160320[i].y;
    o->b  = (data_02160320[i].x & 0x1FF) + f;
    o->c  = p + (q << 12);
}
