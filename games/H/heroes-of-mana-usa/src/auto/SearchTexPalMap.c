/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
void OS_Terminate(void);
extern u8 *gDisplay;
s32 SearchTexPalMap(s32 blockCount) {
    s32 bit;
    s32 run;
    s32 start;
    u32 block;
    u32 *nextWord;
    s32 position;
    u32 *words;
    u32 word;
    s32 j;

    bit      = 0;
    run      = 0;
    word     = *(u32 *) (gDisplay + 0xAB4);
    nextWord = (u32 *) (gDisplay + 0xAB4) + 1;
    position = 0;
    for (;;) {
        if (word & 1) {
            run = 0;
        } else {
            run += 1;
        }
        if (run >= blockCount) {
            start = position - (run - 1);
            for (j = 0; j < blockCount; j++) {
                block = start + j;
                words = (u32 *) (gDisplay + (block >> 5) * 4);
                words[0xAB4 / 4] |= 1 << (block & 0x1F);
            }
            return start << 5;
        }
        position += 1;
        if (bit == 0x1F) {
            word = *nextWord++;
            bit  = 0;
        } else {
            bit += 1;
            word = word >> 1;
        }
        if (position >= 0x200) {
            OS_Terminate();
            return 0;
        }
    }
}
