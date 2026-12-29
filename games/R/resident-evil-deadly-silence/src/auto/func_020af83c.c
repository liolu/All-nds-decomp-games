/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_027e01cc[];

extern u16 data_0213f2e8[][0x400];
extern u8 data_027e01fc[];

void func_020af7bc(s32, void *);

void func_020af83c(s32 bg, s32 x, u8 y, u16 width, u8 height) {
    void *transfer = bg == 0 ? data_027e01cc : data_027e01fc;
    u16 count;
    u16 *tile;

    while (height-- != 0) {
        count = width;
        tile  = &data_0213f2e8[bg][x + y * 32];
        while (count-- != 0) {
            *tile++ = 0;
        }
        y++;
    }
    func_020af7bc(bg, transfer);
}
