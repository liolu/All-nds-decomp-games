#include "m2c.h"

extern const s32 data_020e71fc[];
extern const f64 data_020e720c[];

f64 func_020d5d60(f64);
f64 func_020d7954(f64, s32);

s32 func_020d4d70(f64 *x, f64 *y, int e0, int nx, int prec, const int *ipio2) {
    int jz;
    int jx;
    int jpos;
    int jk;
    int carry;
    int n;
    int iq[20];
    int i;
    int j;
    int k;
    int m;
    int q0;
    int ih;
    int jv;
    f64 z;
    f64 fw;
    f64 f[20];
    f64 fq[20];
    f64 q[20];

    jk   = data_020e71fc[prec];
    jpos = jk;
    jx   = nx - 1;
    jv   = (e0 - 3) / 24;
    if (jv < 0) {
        jv = 0;
    }
    q0 = e0 - 24 * (jv + 1);
    j  = jv - jx;
    m  = jx + jk;
    i  = 0;
    if (i <= m) {
        for (; i <= m; i++, j++) {
            f[i] = (j < 0) ? 0.0 : (f64) ipio2[j];
        }
    }
    for (i = 0; i <= jk; i++) {
        for (j = 0, fw = 0.0; j <= jx; j++) {
            fw += x[j] * f[jx + i - j];
        }
        q[i] = fw;
    }
    jz = jk;
recompute:
    i = 0;
    j = jz;
    z = q[jz];
    if (j > 0) {
        for (; j > 0; i++, j--) {
            fw    = (f64) (s32) (5.96046447753906250000e-08 * z);
            iq[i] = (s32) (z - 1.67772160000000000000e+07 * fw);
            z     = q[j - 1] + fw;
        }
    }
    z = func_020d7954(z, q0);
    z -= 8.0 * func_020d5d60(z * 0.125);
    n = (s32) z;
    z -= (f64) n;
    ih = 0;
    if (q0 > 0) {
        i = (iq[jz - 1] >> (24 - q0));
        n += i;
        iq[jz - 1] -= i << (24 - q0);
        ih = iq[jz - 1] >> (23 - q0);
    } else if (q0 == 0) {
        ih = iq[jz - 1] >> 23;
    } else if (z >= 0.5) {
        ih = 2;
    }
    if (ih > 0) {
        n += 1;
        carry = 0;
        for (i = 0; i < jz; i++) {
            j = iq[i];
            if (carry == 0) {
                if (j != 0) {
                    carry = 1;
                    iq[i] = 0x1000000 - j;
                }
            } else {
                iq[i] = 0xFFFFFF - j;
            }
        }
        if (q0 > 0) {
            switch (q0) {
                case 1:
                    iq[jz - 1] &= 0x7FFFFF;
                    break;
                case 2:
                    iq[jz - 1] &= 0x3FFFFF;
                    break;
            }
        }
        if (ih == 2) {
            z = 1.0 - z;
            if (carry != 0) {
                z -= func_020d7954(1.0, q0);
            }
        }
    }
    if (z == 0.0) {
        j = 0;
        for (i = jz - 1; i >= jk; i--) {
            j |= iq[i];
        }
        if (j == 0) {
            for (k = 1; iq[jk - k] == 0; k++) {
            }
            for (i = jz + 1; i <= jz + k; i++) {
                f[jx + i] = (f64) ipio2[jv + i];
                for (j = 0, fw = 0.0; j <= jx; j++) {
                    fw += x[j] * f[jx + i - j];
                }
                q[i] = fw;
            }
            jz += k;
            goto recompute;
        }
    }
    if (z == 0.0) {
        jz -= 1;
        q0 -= 24;
        while (iq[jz] == 0) {
            jz--;
            q0 -= 24;
        }
    } else {
        z = func_020d7954(z, -q0);
        if (z >= 1.67772160000000000000e+07) {
            fw     = (f64) (s32) (5.96046447753906250000e-08 * z);
            iq[jz] = (s32) (z - 1.67772160000000000000e+07 * fw);
            jz += 1;
            q0 += 24;
            iq[jz] = (s32) fw;
        } else {
            iq[jz] = (s32) z;
        }
    }
    fw = func_020d7954(1.0, q0);
    for (i = jz; i >= 0; i--) {
        q[i] = fw * (f64) iq[i];
        fw *= 5.96046447753906250000e-08;
    }
    for (i = jz; i >= 0; i--) {
        for (fw = 0.0, k = 0; k <= jpos && k <= jz - i; k++) {
            fw += data_020e720c[k] * q[i + k];
        }
        fq[jz - i] = fw;
    }
    switch (prec) {
        case 0:
            fw = 0.0;
            for (i = jz; i >= 0; i--) {
                fw += fq[i];
            }
            y[0] = (ih == 0) ? fw : -fw;
            break;
        case 1:
        case 2:
            fw = 0.0;
            for (i = jz; i >= 0; i--) {
                fw += fq[i];
            }
            y[0] = (ih == 0) ? fw : -fw;
            fw   = fq[0] - fw;
            for (i = 1; i <= jz; i++) {
                fw += fq[i];
            }
            y[1] = (ih == 0) ? fw : -fw;
            break;
        case 3:
            for (i = jz; i > 0; i--) {
                fw = fq[i - 1] + fq[i];
                fq[i] += fq[i - 1] - fw;
                fq[i - 1] = fw;
            }
            for (i = jz; i > 1; i--) {
                fw = fq[i - 1] + fq[i];
                fq[i] += fq[i - 1] - fw;
                fq[i - 1] = fw;
            }
            for (fw = 0.0, i = jz; i >= 2; i--) {
                fw += fq[i];
            }
            if (ih == 0) {
                y[0] = fq[0];
                y[1] = fq[1];
                y[2] = fw;
            } else {
                y[0] = -fq[0];
                y[1] = -fq[1];
                y[2] = -fw;
            }
            break;
    }
    return n & 7;
}
