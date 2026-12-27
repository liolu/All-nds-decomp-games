/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* One quantizer class of the MPEG audio layer II tables. */
typedef struct {
    s16 levels;
    s16 bits;
    s16 group;
    s16 unk_06;
    s32 scale;
    s32 offset;
} Quantizer;

typedef struct {
    s32 unk_00;
    s32 channels;
    s32 unk_08;
    s32 unk_0C;
    s32 subbandLimit;
    s32 jointBound;
    Quantizer (*quantizers)[16];
} FrameInfo;

extern const s32 data_0209b6c4[];

s32 func_02048bb8(void *stream, s32 bits);

static inline s16 Dequantize(s32 value, s32 scale, s32 offset, s32 factor) {
    s32 sample = value * scale + offset;
    s32 result = sample >> 2;
    result *= factor;
    return result >> 16;
}

static inline s16 DequantizeMasked(s32 value, s32 scale, s32 offset, s32 factor) {
    s32 sample = scale * value + offset;
    s32 result = sample >> 2;
    result *= factor;
    return result >> 16;
}

typedef s16 Granule[3][32];

/* CRI: dequantizes three samples of every subband. */
void func_02045d48(void *stream, const FrameInfo *info, s32 (*allocation)[32], s32 (*scaleIndex)[3][32], s32 part,
                   Granule *out, const s32 *factors) {
    s32 scale;
    s32 offset;
    s32 factor;
    s32 rem;
    s32 sb;
    s32 bits;
    s32 value;
    s32 limit;
    s32 ch;
    s32 channels;
    s32 i;
    s32 mask;
    s32 bound;
    Quantizer(*quantizers)[16];
    const Quantizer *q;
    s32 levels;
    s32 code;
    channels   = info->channels;
    bound      = info->jointBound;
    limit      = info->subbandLimit;
    quantizers = info->quantizers;
    for (sb = 0; sb < limit; sb++) {
        for (ch = 0; ch < (sb < bound ? channels : 1); ch++) {
            i = allocation[ch][sb];
            if (i != 0) {
                q      = &(*quantizers)[i];
                offset = q->offset;
                scale  = q->scale;
                factor = factors[scaleIndex[ch][part][sb]];
                if (q->group == 3) {
                    bits = q->bits;
                    if (bits <= 8) {
                        value          = func_02048bb8(stream, bits * 3);
                        mask           = data_0209b6c4[bits];
                        out[ch][2][sb] = DequantizeMasked((value & mask), scale, offset, factor);
                        value >>= bits;
                        out[ch][1][sb] = DequantizeMasked((value & mask), scale, offset, factor);
                        value >>= bits;
                        out[ch][0][sb] = Dequantize(value, scale, offset, factor);
                    } else {
                        out[ch][0][sb] = Dequantize(func_02048bb8(stream, bits), scale, offset, factor);
                        out[ch][1][sb] = Dequantize(func_02048bb8(stream, bits), scale, offset, factor);
                        out[ch][2][sb] = Dequantize(func_02048bb8(stream, bits), scale, offset, factor);
                    }
                } else {
                    levels = q->levels;
                    code   = func_02048bb8(stream, q->bits);
                    if (levels == 3) {
                        out[ch][0][sb] = Dequantize(code % 3, scale, offset, factor);
                        code /= 3;
                        out[ch][1][sb] = Dequantize(code % 3, scale, offset, factor);
                        code /= 3;
                        out[ch][2][sb] = Dequantize(code % 3, scale, offset, factor);
                    } else if (levels == 5) {
                        rem = code % 5;
                        code /= 5;
                        out[ch][0][sb] = Dequantize(rem, scale, offset, factor);
                        out[ch][1][sb] = Dequantize(code % 5, scale, offset, factor);
                        code /= 5;
                        out[ch][2][sb] = Dequantize(code % 5, scale, offset, factor);
                    } else if (levels == 9) {
                        rem = code % 9;
                        code /= 9;
                        out[ch][0][sb] = Dequantize(rem, scale, offset, factor);
                        out[ch][1][sb] = Dequantize(code % 9, scale, offset, factor);
                        code /= 9;
                        out[ch][2][sb] = Dequantize(code % 9, scale, offset, factor);
                    } else {
                        for (i = 0; i < 3; i++) {
                            out[ch][i][sb] = Dequantize(code % levels, scale, offset, factor);
                            code /= levels;
                        }
                    }
                }
            } else {
                out[ch][0][sb] = 0;
                out[ch][1][sb] = 0;
                out[ch][2][sb] = 0;
            }
            if (channels == 2 && sb >= bound) {
                for (i = 0; i < 3; i++) {
                    out[1][i][sb] = out[0][i][sb];
                }
            }
        }
        quantizers++;
    }
    for (sb = limit; sb < 32; sb++) {
        for (ch = 0; ch < channels; ch++) {
            for (i = 0; i < 3; i++) {
                out[ch][i][sb] = 0;
            }
        }
    }
}
