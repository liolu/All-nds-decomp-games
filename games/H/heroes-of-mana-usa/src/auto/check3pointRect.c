/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
#include "ov003_rect.h"

void MTX_MultVec43(void *v, void *m, void *out);

s32 check3pointRect(u32 *dst, s16 *src, u32 *col, u32 *tex) {
    Ov003Vec in;
    Ov003Vec out;
    Ov003RectVtx *e;
    s32 flag;
    s32 count;
    u32 cmd;
    u32 *head;
    s32 t;
    s32 ax;
    s32 nz;
    Ov003Vec *sum;

    e      = &data_ov000_02051548->vtx[data_ov000_02051548->f424];
    e->tex = tex;
    e->col = col;
    if (data_ov000_02051548->f428 != NULL) {
        in.x = src[0];
        in.y = src[1];
        in.z = src[2];
        MTX_MultVec43(&in, data_ov000_02051548->f428, &out);
        e->xy.h[0] = out.x;
        e->xy.h[1] = out.y;
        e->zw.h[0] = out.z;
    } else {
        e->xy.h[0] = src[0];
        e->xy.h[1] = src[1];
        e->zw.h[0] = src[2];
    }
    data_ov000_02051548->sum.x += e->xy.h[0];
    data_ov000_02051548->sum.y += e->xy.h[1];
    data_ov000_02051548->sum.z += e->zw.h[0];
    data_ov000_02051548->f424++;
    if (data_ov000_02051548->f424 != 3) {
        return 0;
    }
    e     = data_ov000_02051548->vtx;
    count = 0;
    flag  = 0;
    data_ov000_02051548->sum.x /= 3;
    data_ov000_02051548->sum.y /= 3;
    data_ov000_02051548->sum.z /= 3;
    MTX_MultVec43(&data_ov000_02051548->sum, data_ov000_02051548->m30C, &in);
    ax = in.x;
    if (ax < 0) {
        ax = -ax;
    }
    t  = data_ov000_02051548->f49c / 100;
    nz = -in.z;
    if (nz > t * ax / 18) {
        ax = in.y;
        if (ax < 0) {
            ax = -ax;
        }
        if (nz > t * ax / 15) {
            flag = 1;
        }
    }
    if (flag != 0) {
        for (t = 0; t < 3; t++) {
            head = dst++;
            count += 4;
            cmd = 0;
            if (*e->col != 0x80008000 && (data_ov000_02051548->f41c == 0x80008000 || *e->col != data_ov000_02051548->f41c)) {
                cmd >>= 8;
                data_ov000_02051548->f41c = *e->col;
                cmd |= 0x20000000;
                *dst++ = data_ov000_02051548->f41c;
                count += 4;
            }
            if (*e->tex != 0x80008000 && (data_ov000_02051548->f420 == 0x80008000 || *e->tex != data_ov000_02051548->f420)) {
                data_ov000_02051548->f420 = *e->tex;
                cmd >>= 8;
                cmd |= 0x22000000;
                *dst++ = data_ov000_02051548->f420;
                count += 4;
            }
            dst[0] = e->xy.w;
            cmd >>= 8;
            cmd |= 0x23000000;
            dst[1] = e->zw.w;
            dst += 2;
            count += 8;
            while (!(cmd & 0xFF)) {
                cmd >>= 8;
            }
            *head = cmd;
            e++;
        }
        data_ov000_02051548->f3b8++;
        data_ov000_02051548->f42c++;
    }
    sum                       = &data_ov000_02051548->sum;
    sum->x                    = 0;
    sum->y                    = 0;
    sum->z                    = 0;
    data_ov000_02051548->f424 = 0;
    return count;
}
