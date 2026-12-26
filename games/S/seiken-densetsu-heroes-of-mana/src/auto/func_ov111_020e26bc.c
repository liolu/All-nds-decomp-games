/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov111_020e0e60(s32);
s32 func_ov111_020e0e98(s32);
typedef struct {
    u8 pad[0x80c];
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
    u8 pad2[0x8];
    s32 a;
    s32 b;
} Ov111E;
extern Ov111E data_ov111_020e8398[];
typedef struct {
    u8 pad[0x50c];
    u16 v;
} Ov111G;
extern Ov111G *data_ov111_020eccd8;

void func_ov111_020e26bc(void) {
    s32 i;
    Ov111E *e;

    i                        = func_ov111_020e0e98(1);
    data_ov111_020e8398[i].b = func_ov111_020e0e60(3);
    data_ov111_020e8398[i].a = func_ov111_020e0e98(5);
    e                        = &data_ov111_020e8398[i];
    e->b0                    = 1;
    e->b1                    = 1;
    data_ov111_020eccd8->v += 7;
}
