/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct G {
    u8 pad0[0x14];
    u32 pa : 4;
    u32 b4 : 1;
    u32 pb : 27;
    u8 pad18[0x278];
    s32 f290;
    u8 pad294[0x118];
    s32 f3ac;
    s32 f3b0;
    s32 f3b4;
    u8 pad3b8[4];
    u8 clr[0x60];
    s32 f41c;
    s32 f420;
    s32 f424;
    s32 f428;
    s32 f42c;
    s32 f430;
} G;

typedef struct Ext {
    u8 pad[0x34];
    u8 *p34;
} Ext;

void MIi_CpuClear16(s32, void *, s32);
s32 check3pointRect(u32 *, u32 *, u32 *, u32 *);
extern G *data_ov000_02051548;
extern u32 data_ov003_020a9b40;
extern s32 data_ov003_020aea84;
extern Ext *data_ov003_020aea80;

s32 rectCutModel(u32 *src, u32 *dst, s32 size, s32 *offs) {
    s32 bytes;
    s32 count;
    s32 n;
    s32 t;
    u32 *sp0;
    u32 *p11;
    G *gp;

    count = 0;
    if (dst == 0) {
        return 0;
    }
    p11                       = &data_ov003_020a9b40;
    data_ov000_02051548->f41c = 0x80008000;
    data_ov000_02051548->f420 = 0x80008000;
    sp0                       = &data_ov003_020a9b40;
    MIi_CpuClear16(0, data_ov000_02051548->clr, 0x60);
    bytes                     = 0;
    data_ov000_02051548->f424 = 0;
    data_ov000_02051548->f42c = 0;
    data_ov000_02051548->f428 = 0;
    gp                        = data_ov000_02051548;
    gp->f3ac                  = 0;
    gp->f3b0                  = 0;
    gp->f3b4                  = 0;
    while (size > 0) {
        switch (src[0]) {
            case 0x40:
                dst[0] = 0x40;
                dst[1] = 0;
                dst += 2;
                bytes += 8;
                src += 2;
                size -= 8;
                data_ov000_02051548->f424 = 0;
                break;
            case 0x14:
                dst[0] = 0x14;
                dst[1] = 0;
                dst += 2;
                bytes += 8;
                if (data_ov003_020aea84 != data_ov000_02051548->f290) {
                    data_ov000_02051548->f428 = (s32) (data_ov003_020aea80->p34 + src[1] * 0x30);
                }
                src += 2;
                size -= 8;
                break;
            case 0x22:
                p11 = src + 1;
                src += 2;
                size -= 8;
                break;
            case 0x21:
                src += 2;
                size -= 8;
                break;
            case 0x20:
                size -= 8;
                if (!data_ov000_02051548->b4) {
                    sp0 = src + 1;
                }
                src += 2;
                break;
            case 0x23:
                n = check3pointRect(dst, src + 1, sp0, p11);
                bytes += n;
                dst = (u32 *) ((u8 *) dst + (n & ~3));
                src += 3;
                size -= 12;
                if (data_ov000_02051548->f424 == 0 && data_ov000_02051548->f42c > 0x100 && src[0] != 0x41) {
                    t       = bytes + 4;
                    dst[0]  = 0x41;
                    *offs++ = t;
                    bytes   = 0;
                    data_ov000_02051548->f430 += t;
                    data_ov000_02051548->f42c = 0;
                    count++;
                    data_ov000_02051548->f41c = 0x80008000;
                    data_ov000_02051548->f420 = 0x80008000;
                    dst[1]                    = 0x40;
                    dst[2]                    = 0;
                    dst += 3;
                    bytes += 8;
                }
                break;
            case 0x41:
                *dst++                    = 0x41;
                data_ov000_02051548->f424 = 0;
                t                         = bytes + 4;
                *offs++                   = t;
                bytes                     = 0;
                src += 1;
                data_ov000_02051548->f430 += t;
                size -= 4;
                count++;
                break;
            default:
                return -1;
        }
    }
    if (count != 0 || data_ov000_02051548->f42c != 0) {
        return count;
    }
    return 0;
}
