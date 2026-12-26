/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad[0x2c];
    u8 *tbl;
} G;

extern G *data_02038538;
extern u32 data_ov117_020ebfc0[];
extern u8 data_ov117_020ecfc0[];
extern u32 data_ov117_020ed4c0[];

void OS_FreeToHeap(s32, s32, u32);
void func_ov117_020de7f0(void);

void func_ov117_020de800(void) {
    s32 off;
    s32 i;
    s32 off2;
    s32 j;
    s32 off3;
    s32 k;

    OS_FreeToHeap(0, -1, data_ov117_020ebfc0[0]);
    OS_FreeToHeap(0, -1, data_ov117_020ebfc0[1]);
    for (i = 0; i < 7; i++) {
        OS_FreeToHeap(0, -1, data_ov117_020ed4c0[i + 0x2a4]);
    }
    func_ov117_020de7f0();
    i   = 0;
    off = 0;
    do {
        i++;
        *(u32 *) (data_02038538->tbl + off) &= ~2;
        off += 0x14;
    } while (i < 0x80);
    j    = 0;
    off2 = 0;
    do {
        j++;
        *(u16 *) (data_02038538->tbl + 0xa00 + off2) &= ~2;
        off2 += 2;
    } while (j < 0x64);
    k    = 0;
    off3 = 0;
    do {
        k++;
        *(u16 *) (data_02038538->tbl + 0x2c8 + 0x800 + off3) &= ~2;
        off3 += 2;
    } while (k < 0xf0);
}
