/* compiler: 1.2/base */
#include "m2c.h"
typedef struct {
    u8 x0, y0, x1, y1;
    u32 *data;
} R;
typedef union {
    s32 w;
    struct {
        u8 type : 3;
        u8 a : 2;
        u8 f : 1;
    } b;
    struct {
        u32 type : 3;
        u32 p : 5;
        u32 v : 5;
    } f;
} C;
typedef struct {
    u8 pad;
    u8 n[7];
} G;
typedef struct {
    u8 pad[9];
    u8 c[6][8];
} T;
extern u8 data_021eeed0[];
extern u16 data_021a87c4[];
void func_0214d500(void *, s32, s32);
void func_020b9f74(void) {
    R *r, *end;
    func_0214d500(data_021eeed0, 0, 0x38);
    r   = (R *) ((u8 *) data_021a87c4 + data_021a87c4[0]);
    end = (R *) ((u8 *) data_021a87c4 + data_021a87c4[1]);
    for (; r < end; r++) {
        C *p = (C *) r->data;
        s32 y;
        for (y = r->y0; y < r->y1; y++) {
            s32 x;
            for (x = r->x0; x < r->x1; x++) {
                if (p->w != -1 && p->b.f && p->b.type == 1 && p->f.v == 0x14) {
                    {
                        u32 cy = (u32) y >> 3;
                        ((T *) data_021eeed0)->c[cy][(u32) x >> 3]++;
                    }
                }
                p++;
            }
        }
    }
}
