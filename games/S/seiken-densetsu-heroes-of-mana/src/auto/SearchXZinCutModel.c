/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec;
typedef struct {
    u8 pad0[0x30C];
    u8 m30C[0x30];
    u8 m33C[0x30];
    u8 pad36C[0xB8];
    s32 cnt;
    u8 pad428[0x30];
    s16 h458;
    s16 h45A;
    s32 w45C;
    s32 w460;
} CutWork;
extern CutWork *data_ov000_0204d468;

void func_020086c0(void *v, void *m, void *out);
void func_020091e8(void *a, void *b, void *out);
void func_02009040(void *a, void *out);
s32 func_0202fa9c(s32 a, s32 b);

s32 SearchXZinCutModel(u32 *p, s32 ax, s32 az, s32 d) {
    Vec tri[3];
    Vec a;
    Vec b;
    Vec c;
    Vec n;
    Vec P;
    Vec n2;
    s32 t14;
    s32 den;
    s32 s1;
    s32 s2;
    s32 s3;
    u32 v;
    s32 hx, hy, hz;

    data_ov000_0204d468->cnt = 0;
    for (;;) {
        do {
            v = *p++;
        } while (v == 0);
        do {
            switch (v & 0xFF) {
                case 0x14:
                    p++;
                    break;
                case 0x40:
                    data_ov000_0204d468->cnt = 0;
                    p++;
                    break;
                case 0x22:
                    p++;
                    break;
                case 0x20:
                    p++;
                    break;
                case 0x29:
                    p++;
                    break;
                case 0x23: {
                    hz  = ((s16 *) p)[2];
                    hy  = ((s16 *) p)[1];
                    hx  = ((s16 *) p)[0];
                    a.x = hx;
                    a.y = hy;
                    a.z = hz;
                    p += 2;
                    func_020086c0(&a, data_ov000_0204d468->m30C, &tri[data_ov000_0204d468->cnt]);
                    data_ov000_0204d468->cnt++;
                    if (data_ov000_0204d468->cnt == 3) {
                        s32 nx;
                        s32 ny;
                        s32 nz;
                        s32 ty;
                        s32 tz;
                        s32 tx;
                        data_ov000_0204d468->cnt = 0;
                        {
                            a.x = tri[1].x - tri[0].x;
                            a.y = tri[1].y - tri[0].y;
                            a.z = tri[1].z - tri[0].z;
                            b.x = tri[2].x - tri[0].x;
                            b.y = tri[2].y - tri[0].y;
                            b.z = tri[2].z - tri[0].z;
                            func_020091e8(&a, &b, &n);
                        }
                        func_02009040(&n, &n);
                        ny  = n.y;
                        nz  = n.z;
                        ty  = tri[0].y;
                        tx  = tri[0].x;
                        tz  = tri[0].z;
                        nx  = n.x;
                        t14 = func_0202fa9c(nx * ax, d);
                        den = func_0202fa9c(ny * az, d);
                        P.z = func_0202fa9c(nx * tx + ny * ty + nz * tz, nz + (t14 + den));
                        P.y = func_0202fa9c(P.z * az, d);
                        P.x = func_0202fa9c(P.z * ax, d);
                        if (P.y > ty && P.y > tri[1].y && P.y > tri[2].y) {
                            break;
                        }
                        if (P.y < ty && P.y < tri[1].y && P.y < tri[2].y) {
                            break;
                        }
                        if (P.x > tx && P.x > tri[1].x && P.x > tri[2].x) {
                            break;
                        }
                        if (P.x < tx && P.x < tri[1].x && P.x < tri[2].x) {
                            break;
                        }
                        if (P.z > tz && P.z > tri[1].z && P.z > tri[2].z) {
                            break;
                        }
                        if (P.z < tz && P.z < tri[1].z && P.z < tri[2].z) {
                            break;
                        }
                        if (P.z >= 0) {
                            break;
                        }
                        if (nz < 0) {
                            break;
                        }
                        {
                            a.x = P.x - tx;
                            a.y = P.y - ty;
                            a.z = P.z - tz;
                            b.x = P.x - tri[1].x;
                            b.y = P.y - tri[1].y;
                            b.z = P.z - tri[1].z;
                            c.x = P.x - tri[2].x;
                            c.y = P.y - tri[2].y;
                            c.z = P.z - tri[2].z;
                            func_020091e8(&a, &b, &n2);
                            s1 = -(n2.y == 0 ? 0 : (n2.y < 0 ? -1 : 1));
                            func_020091e8(&b, &c, &n2);
                            s2 = -(n2.y == 0 ? 0 : (n2.y < 0 ? -1 : 1));
                            func_020091e8(&c, &a, &n2);
                            s3 = -(n2.y == 0 ? 0 : (n2.y < 0 ? -1 : 1));
                            if (s1 > 0 || s2 > 0 || s3 > 0) {
                                break;
                            }
                            if ((s1 | s2 | s3) == 0) {
                                break;
                            }
                            func_020086c0(&P, data_ov000_0204d468->m33C, &a);
                            if (data_ov000_0204d468->w460 >= P.z) {
                                break;
                            }
                            data_ov000_0204d468->h458 = (a.x + 0x2000) / 409;
                            data_ov000_0204d468->h45A = (a.z + 0x2000) / 409;
                            data_ov000_0204d468->w45C = a.y;
                            data_ov000_0204d468->w460 = P.z;
                        }
                    }
                    break;
                }
                case 0x41:
                    data_ov000_0204d468->cnt = 0;
                    return 0;
                default:
                    break;
            }
            v >>= 8;
        } while (v != 0);
    }
}
