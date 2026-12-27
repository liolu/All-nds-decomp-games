#include "m2c.h"
typedef struct {
    s32 pad0[7];
    s32 x1c, x20, x24, x28;
    s32 pad2c[3];
    s32 x38, x3c;
    s32 pad40[53];
    s32 x114;
} G;
extern G data_022d2940;
extern s32 data_022d2f60;
extern s32 data_022d2f80;
extern void func_02132bfc(void);
extern s32 func_02133b70(void);
extern void func_02133d5c(void);
void func_02133afc(void) {
    G *g = &data_022d2940;
    if (g->x114 != 0) {
        return;
    }
    g->x114       = 1;
    g->x24        = 0;
    g->x20        = 0;
    g->x1c        = 0;
    g->x28        = -1;
    g->x38        = 0;
    g->x3c        = 0;
    data_022d2f60 = 0;
    func_02132bfc();
    data_022d2f80 = func_02133b70();
    func_02133d5c();
}
