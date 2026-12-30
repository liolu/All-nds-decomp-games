/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

void StringToChrData(int, int, int, int, s16 *, int);
typedef struct {
    u8 unk_0[0x22c];
    u8 tiles[0x110];
    u16 color;
    u16 unk_33E[2];
    u16 depth;
    struct {
        u8 unk_0[8];
        void *ptr;
        u8 unk_C[4];
    } stack[1];
} StringWork;
extern StringWork *gMessage;

void GetOneStringBitData(int start, int end, int color, int dest, s16 *widths) {
    gMessage->depth                      = 0;
    gMessage->stack[gMessage->depth].ptr = gMessage->tiles;
    *widths                              = 0;
    gMessage->color                      = color;
    StringToChrData(start, end, dest, 0, widths, 0);
}
