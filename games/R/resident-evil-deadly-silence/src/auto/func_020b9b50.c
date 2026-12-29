/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct DialogArg {
    u8 x;
    u8 y;
    u8 unk_02;
    u8 unk_03;
    s8 unk_04;
} DialogArg;

typedef struct RandContext {
    u64 x;
    u64 mul;
    u64 add;
} RandContext;

extern RandContext data_027e0064;
s32 func_020b9c34(void);
void func_020b9aa4(DialogArg *arg);

static inline u32 Rand32(RandContext *context, u32 max) {
    context->x = context->mul * context->x + context->add;
    if (max == 0) {
        return (u32) (context->x >> 32);
    }
    return (u32) (((context->x >> 32) * max) >> 32);
}

void func_020b9b50(void) {
    DialogArg arg;
    s32 time  = func_020b9c34();
    s32 frame = time & 3;

    arg.unk_02 = frame;
    arg.unk_03 = frame % 6;
    arg.unk_04 = data_021245cc[frame];
    arg.x      = 0xE0;
    arg.y      = 0x3A;
    if ((u8) (time / 0x80)) {
        if (Rand32(&data_027e0064, 0) & 2) {
            arg.unk_02 = (Rand32(&data_027e0064, 0) & 1) + 5;
        }
        arg.unk_04 = 3;
    }
    func_020b9aa4(&arg);
}
