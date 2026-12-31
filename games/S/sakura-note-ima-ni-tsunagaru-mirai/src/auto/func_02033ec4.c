/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 w0;
    s32 w4;
    s32 w8;
    s32 wc;
} Ent16;

extern Ent16 data_02093aa0[];
void func_02033e58(s32 a, void *b, void *c, void *d, void *e);

void func_02033ec4(s32 arg0) {
    if (data_02093aa0[arg0].w0 != -1) {
        return;
    }
    func_02033e58(arg0, &data_02093aa0[arg0].w0, &data_02093aa0[arg0].w4, &data_02093aa0[arg0].w8, &data_02093aa0[arg0].wc);
}
