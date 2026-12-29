/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u8 *func_020da9e8(u8 *hdr, s32 *freq, s32 *ch, s32 *bit, s32 *num);

s32 func_020da8a8(u8 *hdr, s32 size, s16 *hdrsize, s8 *code, s8 *bps, s8 *blksize, s8 *nch, s32 *sfreq, s32 *nsmpl,
                  s32 *spblk) {
    s32 freq;
    s32 ch;
    s32 bit;
    s32 num;
    u8 *data;

    if (size < 0x1000) {
        *hdrsize = 0;
        return -1;
    }
    data = func_020da9e8(hdr, &freq, &ch, &bit, &num);
    if (data == 0) {
        return -1;
    }
    *hdrsize = data - hdr;
    if (*hdrsize <= 0) {
        return -1;
    }
    *sfreq   = freq;
    *nch     = ch;
    *bps     = bit;
    *nsmpl   = num;
    *code    = -1;
    *blksize = *nch * *bps / 8;
    *spblk   = 1;
    return 0;
}
