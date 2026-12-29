/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    s16 tag;
    u16 nch;
    s32 freq;
    s32 bytes;
    u16 align;
    u16 bits;
} WavFmt;

extern char *const data_0212fd4c;
extern char *const data_0212fd50;
s32 func_021102f0(const void *a, const void *b, u32 n);

s32 func_020dd1dc(u8 *hdr, s32 size, s16 *hdrsize, s8 *code, s8 *bps, s8 *blksize, s8 *nch, s32 *sfreq, s32 *nsmpl, s32 *spblk,
                  s16 *kind) {
    WavFmt *fmt;
    s32 i;
    s32 len;

    for (i = 0; i < size; i++) {
        if (func_021102f0(hdr + i, data_0212fd50, 4) == 0) {
            break;
        }
    }
    if (i == size) {
        return -1;
    }
    if (i % 4 != 0) {
        return -1;
    }
    fmt = (WavFmt *) (hdr + (i + 8));
    if (fmt->tag > 1) {
        return -1;
    }
    for (i = 0; i < size; i++) {
        if (func_021102f0(hdr + i, data_0212fd4c, 4) == 0) {
            break;
        }
    }
    if (i == size) {
        return -1;
    }
    len      = *(s32 *) (hdr + i + 4);
    *hdrsize = i + 8;
    *code    = -1;
    *sfreq   = fmt->freq;
    *nch     = fmt->nch;
    *bps     = fmt->bits;
    *blksize = fmt->align;
    *nsmpl   = len / *blksize;
    *spblk   = 1;
    if (*bps == 16) {
        *kind = 0;
    } else if (*bps == 8) {
        *kind = 1;
    } else if (*bps == 4) {
        *blksize = *nch * 2;
        *spblk   = 4;
        *nsmpl   = len / 2 / *nch;
        *bps     = 16;
        *kind    = 2;
    }
    if (*bps == 0) {
        return -1;
    }
    if (*blksize == 0) {
        return -1;
    }
    if (*nch <= 0 || *nch > 2) {
        return -1;
    }
    return -(*sfreq == 0);
}
