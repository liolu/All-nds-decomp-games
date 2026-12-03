/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct V {
    s32 x;
    s32 y;
    s32 z;
} V;
typedef struct G {
    u8 pad[0x2f8];
    V pos;
} G;

extern G *data_ov000_02051548;

void VEC_Normalize(V *, V *);
s32 _s32_div_f(s32, s32);

void GetVecPlane(V *a, V *n, V *out) {
    s32 dx;
    s32 dy;
    s32 dz;
    s32 t0;
    s32 t;
    s32 nx;
    s32 ny;
    s32 nz;
    G *g;

    nx = n->x;
    g  = data_ov000_02051548;
    dx = a->x - g->pos.x;
    dy = a->y - g->pos.y;
    ny = n->y;
    dz = a->z - g->pos.z;
    t0 = (dx << 12) / nx;
    t  = (dy << 12) / ny;
    t  = t - t0;
    if (t < 0) {
        t = -t;
    }
    if (t < 100) {
        nz = n->z;
        t  = (dz << 12) / nz;
        t  = t - t0;
        if (t < 0) {
            t = -t;
        }
        if (t < 100) {
            if ((nx < 0 ? -nx : nx) >= (ny < 0 ? -ny : ny) && (nx < 0 ? -nx : nx) >= (nz < 0 ? -nz : nz)) {
                out->y = 0x1000;
                out->z = 0x1000;
                out->x = -(n->y * out->y + n->z * out->z) / n->x;
            } else {
                if (nx < 0) {
                    nx = -nx;
                }
                if ((ny < 0 ? -ny : ny) >= nx) {
                    if (nz < 0) {
                        nz = -nz;
                    }
                    if (ny < 0) {
                        ny = -ny;
                    }
                    if (ny >= nz) {
                        out->x = 0x1000;
                        out->z = 0x1000;
                        out->y = -(n->x * out->x + n->z * out->z) / n->y;
                        goto norm;
                    }
                }
                out->x = 0x1000;
                out->y = 0x1000;
                out->z = -(n->x * out->x + n->y * out->y) / n->z;
            }
        norm:
            VEC_Normalize(out, out);
            return;
        }
    }
    out->x = (dy * n->z - dz * n->y) / 4096;
    out->y = (dz * n->x - dx * n->z) / 4096;
    out->z = (dx * n->y - dy * n->x) / 4096;
    VEC_Normalize(out, out);
}
