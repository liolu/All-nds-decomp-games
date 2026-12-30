/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* MPEG audio layer 2: read and dequantize one granule of samples. */
typedef struct {
    s32 steps;
    s32 bits;
    s32 group;
    s32 quant;
    s32 c;
    s32 d;
} Alloc;

typedef struct {
    s32 f0;
    s32 channels;
    s32 f8;
    s32 fC;
    s32 sblimit;
    s32 jsbound;
    Alloc (*alloc)[16];
} Frame;

typedef struct BitStream BitStream;

extern const s32 data_021313ac[];     /* scale factors */
extern const s32 data_021314cc[];     /* bit masks */
extern const s8 data_02132684[3][32];  /* 3 steps */
extern const s8 data_021326e4[3][128]; /* 5 steps */
extern const s8 data_02132864[3][1024]; /* 9 steps */

s32 func_020ec950(BitStream *stream, s32 bits);

static inline s16 Dequant(s32 value, s32 c, s32 d, s32 factor) {
    s32 sum = (value * c + d) >> 2;

    sum = (sum * factor) >> 16;
    return sum;
}

static inline s16 DequantMasked(s32 value, s32 c, s32 d, s32 factor) {
    s32 sum = (c * value + d) >> 2;

    sum = (sum * factor) >> 16;
    return sum;
}

void func_020e8e44(BitStream *stream, Frame *frame, s32 (*index)[32], s32 (*scale)[3][32], s32 part, s16 (*samples)[3][32]) {
    s32 sb;
    s32 ch;
    s32 channels;
    s32 sblimit;
    s32 jsbound;
    Alloc(*alloc)[16];
    s32 k;
    Alloc *entry;
    s32 c;
    s32 d;
    s32 factor;
    s32 n; /* bits per sample, or sample number */
    s32 steps;
    s32 value;
    s16(*out)[3][32];
    s32 code;
    s32 sample;
    s32 mask;

    sblimit  = frame->sblimit;
    out      = samples;
    channels = frame->channels;
    jsbound  = frame->jsbound;
    alloc    = frame->alloc;
    for (sb = 0; sb < sblimit; sb++) {
        for (ch = 0; ch < (sb < jsbound ? channels : 1); ch++) {
            if (index[ch][sb] != 0) {
                entry  = &alloc[sb][index[ch][sb]];
                d      = entry->d;
                c      = entry->c;
                factor = data_021313ac[scale[ch][part][sb]];

                if (entry->group == 3) {
                    n = entry->bits;

                    if (n <= 8) {
                        value          = func_020ec950(stream, n * 3);
                        mask           = data_021314cc[n];
                        out[ch][2][sb] = DequantMasked(value & mask, c, d, factor);
                        value >>= n;
                        out[ch][1][sb] = DequantMasked(value & mask, c, d, factor);
                        value >>= n;
                        out[ch][0][sb] = Dequant(value, c, d, factor);
                    } else {
                        out[ch][0][sb] = Dequant(func_020ec950(stream, n), c, d, factor);
                        out[ch][1][sb] = Dequant(func_020ec950(stream, n), c, d, factor);
                        out[ch][2][sb] = Dequant(func_020ec950(stream, n), c, d, factor);
                    }
                } else {
                    steps = entry->steps;
                    code  = func_020ec950(stream, entry->bits);

                    if (steps == 3) {
                        sample         = data_02132684[0][code];
                        out[ch][0][sb] = Dequant(sample, c, d, factor);
                        sample         = data_02132684[1][code];
                        out[ch][1][sb] = Dequant(sample, c, d, factor);
                        sample         = data_02132684[2][code];
                        out[ch][2][sb] = Dequant(sample, c, d, factor);
                    } else if (steps == 5) {
                        sample         = data_021326e4[0][code];
                        out[ch][0][sb] = Dequant(sample, c, d, factor);
                        sample         = data_021326e4[1][code];
                        out[ch][1][sb] = Dequant(sample, c, d, factor);
                        sample         = data_021326e4[2][code];
                        out[ch][2][sb] = Dequant(sample, c, d, factor);
                    } else if (steps == 9) {
                        sample         = data_02132864[0][code];
                        out[ch][0][sb] = Dequant(sample, c, d, factor);
                        sample         = data_02132864[1][code];
                        out[ch][1][sb] = Dequant(sample, c, d, factor);
                        sample         = data_02132864[2][code];
                        out[ch][2][sb] = Dequant(sample, c, d, factor);
                    } else {
                        for (n = 0; n < 3; n++) {
                            out[ch][n][sb] = Dequant(code % steps, c, d, factor);
                            code /= steps;
                        }
                    }
                }
            } else {
                out[ch][0][sb] = 0;
                out[ch][1][sb] = 0;
                out[ch][2][sb] = 0;
            }
            if (channels == 2 && sb >= jsbound) {
                for (k = 0; k < 3; k++) {
                    out[1][k][sb] = out[0][k][sb];
                }
            }
        }
    }
    for (; sblimit < 32; sblimit++) {
        for (ch = 0; ch < channels; ch++) {
            for (k = 0; k < 3; k++) {
                out[ch][k][sblimit] = 0;
            }
        }
    }
}
