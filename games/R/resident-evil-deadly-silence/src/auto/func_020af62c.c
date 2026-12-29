/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x80];
    u16 unk_80;
    u8 unk_82[2];
    u16 unk_84;
} Window;

static inline u32 GetVisibleWnd(void) {
    return (*(volatile u32 *) 0x4000000 & 0x1F00) >> 8;
}

static inline void SetVisibleWnd(u32 mask) {
    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0x1F00) | (mask << 8);
}

extern Window data_027e01ac;

void func_0200f9b8(s32, s32, s32, s32);

s32 func_020af62c(s32 height, s8 speed) {
    u8 x1;
    u8 x2;
    u8 y1;
    u8 y2;
    s32 done;

    *(volatile u32 *) 0x4000000 = (*(volatile u32 *) 0x4000000 & ~0xE000) | 0x2000;
    SetVisibleWnd(GetVisibleWnd() | 1);
    x1   = data_027e01ac.unk_80 >> 8;
    x2   = data_027e01ac.unk_80;
    y1   = data_027e01ac.unk_84 >> 8;
    y2   = data_027e01ac.unk_84;
    done = 0;
    if (y2 - y1 < height) {
        while (speed-- > 0) {
            y1--;
            y2++;
            if (y2 - y1 >= height) {
                done = 1;
                break;
            }
        }
        func_0200f9b8(x1, y1, x2, y2);
    } else {
        done = 1;
    }
    return done;
}
