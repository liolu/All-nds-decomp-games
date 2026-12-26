/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x14];
    u8 *tbl;
    u8 pad18[0x4E0];
    u16 x4f8;
} G;
typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 rest : 30;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    u8 pad[8];
} Slot;

extern Slot data_ov119_020eca80[];
extern G *data_ov119_020edb88;
s32 func_ov119_020e8bfc(s32);

void func_ov119_020ea5a8(void) {
    s32 slot = func_ov119_020e8bfc(2);
    if (data_ov119_020edb88->tbl[data_ov119_020edb88->x4f8 + 1] == 0) {
        data_ov119_020eca80[slot].a  = func_ov119_020e8bfc(4);
        data_ov119_020eca80[slot].b  = func_ov119_020e8bfc(6);
        data_ov119_020eca80[slot].c  = func_ov119_020e8bfc(8);
        data_ov119_020eca80[slot].d  = 0;
        data_ov119_020eca80[slot].b1 = 0;
        data_ov119_020eca80[slot].b0 = 1;
        data_ov119_020edb88->x4f8 += 10;
    } else {
        data_ov119_020eca80[slot].b1 = 1;
        data_ov119_020eca80[slot].d  = 0;
        data_ov119_020edb88->x4f8 += 6;
    }
}
