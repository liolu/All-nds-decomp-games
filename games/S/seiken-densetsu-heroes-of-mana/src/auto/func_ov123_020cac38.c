#include "m2c.h"

typedef struct H2 {
    u8 a, b;
} H2;
typedef struct Blk {
    s32 w[16];
} Blk;
typedef struct In {
    s32 pad0;
    Blk blk;
    s32 w44;
    s32 w48;
    u8 b4c, b4d, b4e, b4f;
} In;
typedef struct Out {
    Blk blk;
    s32 w40;
    s32 w44;
    u8 b48, b49, b4a, b4b;
} Out;
typedef struct Gl {
    u8 pad[0x2c];
    u8 *p;
} Gl;
extern Gl *data_02038538;
s32 func_ov123_020c85f4(Blk *);
void func_ov123_020c8600(Blk *);

s32 func_ov123_020cac38(In *src) {
    Out *dst;
    if (func_ov123_020c85f4(&src->blk) != 0) {
        func_ov123_020c8600(&src->blk);
    }
    dst      = (Out *) (data_02038538->p + 0x9c + 0x1000);
    dst->blk = src->blk;
    dst->w40 = src->w44;
    dst->w44 = src->w48;
    return 1;
}
