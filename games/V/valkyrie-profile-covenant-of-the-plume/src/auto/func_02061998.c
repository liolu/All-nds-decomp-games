/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    s32 m[4][3];
} MtxFx43;
typedef struct {
    s32 m[3][4];
} Mtx34;
typedef struct {
    u8 unk_00[0x74];
    Mtx34 mtx;
} Src;
void func_02002d5c(MtxFx43 *);
void func_02061998(void *self, Src *src) {
    MtxFx43 m;
    s32 i, j;
    if (src == 0) {
        return;
    }
    m.m[0][0]                    = -src->mtx.m[0][0];
    m.m[0][1]                    = -src->mtx.m[1][0];
    m.m[0][2]                    = -src->mtx.m[2][0];
    m.m[1][0]                    = -src->mtx.m[0][1];
    m.m[1][1]                    = -src->mtx.m[1][1];
    m.m[1][2]                    = -src->mtx.m[2][1];
    m.m[2][0]                    = -src->mtx.m[0][2];
    m.m[2][1]                    = -src->mtx.m[1][2];
    m.m[2][2]                    = -src->mtx.m[2][2];
    m.m[3][0]                    = src->mtx.m[0][3];
    m.m[3][1]                    = src->mtx.m[1][3];
    m.m[3][2]                    = src->mtx.m[2][3];
    *(volatile u32 *) 0x04000440 = 2;
    func_02002d5c(&m);
    m.m[0][0]                    = -m.m[0][0];
    m.m[0][1]                    = -m.m[0][1];
    m.m[0][2]                    = -m.m[0][2];
    m.m[1][0]                    = -m.m[1][0];
    m.m[1][1]                    = -m.m[1][1];
    m.m[1][2]                    = -m.m[1][2];
    m.m[2][0]                    = -m.m[2][0];
    m.m[2][1]                    = -m.m[2][1];
    m.m[2][2]                    = -m.m[2][2];
    *(volatile u32 *) 0x04000440 = 1;
    func_02002d5c(&m);
    *(volatile u32 *) 0x04000440 = 2;
}
