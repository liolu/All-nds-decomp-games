/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Out {
    u8 pad[0x2c];
    u8 *f2c;
    u8 *f30;
    u8 *f34;
    s32 f38[8];
    u8 f58[25];
} Out;

extern s32 data_ov110_020dec80[6][2][4];

void *VX_Malloc(u32);
void *memset(void *, s32, u32);

s32 Movie_AllocFrameBuffers(u32 n, u32 w, u32 v, u32 cnt, u8 ***p1, u8 ***p2, u8 **p3, u8 **p4, u8 **p5, Out *out) {
    u32 i;
    u32 sh;
    u32 n1;
    u32 n2;
    u32 n3;
    s32 m;
    s32 k;
    u32 r;
    s32 j;

    if (n > 0x100) {
        return 0;
    }
    *p1 = VX_Malloc(cnt * 4);
    *p2 = VX_Malloc(cnt * 4);
    for (i = 0; i < cnt; i++) {
        (*p1)[i] = VX_Malloc(w << 8);
        if ((*p1)[i] == NULL) {
            return 0;
        }
        (*p2)[i] = VX_Malloc((w >> 1) << 8);
        if ((*p2)[i] == NULL) {
            return 0;
        }
        memset((*p1)[i], 0, w << 8);
        memset((*p2)[i], 0x80, (w >> 1) << 8);
    }
    n1  = ((w >> 2) + 1) * 0x41;
    *p3 = VX_Malloc(n1);
    if (*p3 == NULL) {
        return 0;
    }
    n2  = ((w >> 3) + 1) * 0x21;
    *p4 = VX_Malloc(n2);
    if (*p4 == NULL) {
        return 0;
    }
    memset(*p3, 0, n1);
    memset(*p4, 0, n2);
    n3  = ((w >> 4) + 1) * 0x48;
    *p5 = VX_Malloc(n3);
    if (*p5 == NULL) {
        return 0;
    }
    memset(*p5, 0, n3);
    out->f2c = *p3 + 0x42;
    out->f30 = *p4 + 0x22;
    out->f34 = *p5 + 0x4c;
    sh       = v / 6;
    k        = 0;
    for (j = 0; j < 2; j++) {
        for (m = 0; m < 4; m++) {
            out->f38[k] = data_ov110_020dec80[v % 6][j][m] << sh;
            k++;
        }
    }
    for (j = 0; j < 25; j++) {
        out->f58[j] = 9;
    }
    return 1;
}
