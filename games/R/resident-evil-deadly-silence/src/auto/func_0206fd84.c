/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef enum {
    SIDE_BRIGHT,
    SIDE_DARK
} SideSign;
typedef struct {
    u8 pad0[2];
    u8 neg;
    u8 pad3[4];
    u8 value;
} Side;

typedef struct {
    u8 pad0[2];
    Side side[2];
} Brightness;

s32 func_020ff17c(s32);
void func_02106070(u16, void *, s32);
extern Brightness data_0213ad84;

static inline s32 Abs2(s32 level) {
    return level < 0 ? -level : level;
}

static inline SideSign IsNegative(s32 level) {
    return level >= 0 ? SIDE_BRIGHT : SIDE_DARK;
}

static inline s32 Abs(s32 level) {
    return level < 0 ? -level : level;
}

void func_0206fd84(void) {
    volatile u16 zero;  // volatile: fill value of the SDK clear helper, stored on the stack and read back (str / ldr [sp])
    s32 level;

    zero = 0;
    func_02106070(zero, &data_0213ad84, 0x12);
    level                       = func_020ff17c(0x0400006C);
    data_0213ad84.side[0].neg   = IsNegative(level);
    data_0213ad84.side[0].value = Abs(level);
    level                       = func_020ff17c(0x0400106C);
    data_0213ad84.side[1].neg   = IsNegative(level);
    data_0213ad84.side[1].value = Abs(level);
}
