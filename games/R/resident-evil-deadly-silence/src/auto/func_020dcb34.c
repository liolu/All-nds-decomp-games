/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 unk_00[7];
    u8 rate;
    u8 type;
    u8 flag;
    u8 unk_0a[2];
    s32 size;
    u8 unk_10[0x1A];
    u16 freq;
} Head;

s32 func_020dcb34(Head *hdr, s32 size, s16 *hdrsize, s8 *code, s8 *bps, s8 *blksize, s8 *nch, s32 *sfreq, s32 *nsmpl,
                  s32 *spblk, s16 *kind) {
    *hdrsize = hdr->rate << 4;
    *nch     = (hdr->flag & 3) + 1;
    *sfreq   = hdr->freq;
    switch (hdr->type) {
        case 0:
            *bps     = 16;
            *blksize = *nch * 2;
            *spblk   = 1;
            *nsmpl   = hdr->size / 2;
            *kind    = 0;
            break;
        case 1:
            *bps     = 8;
            *blksize = *nch;
            *spblk   = 1;
            *nsmpl   = hdr->size;
            *kind    = 1;
            break;
        case 2:
        case 3:
            *bps     = 4;
            *blksize = *nch;
            *spblk   = 2;
            *nsmpl   = hdr->size * 2;
            *kind    = 2;
            break;
    }
    *blksize = 2;
    *spblk   = 1;
    *nsmpl   = hdr->size / 2;
    *bps     = 16;
    *code    = -1;
    return 0;
}
