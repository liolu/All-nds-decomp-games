/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ADX_DecodeInfo from https://github.com/Yotona/twewy libs/cri/src/adx_dcd.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef struct {
    union {
        unsigned short magic;
        struct {
            unsigned char magic_0;
            unsigned char magic_1;
        };
    };

    union {
        short copyright_offset;
        struct {
            unsigned char copyright_offset_0;
            unsigned char copyright_offset_1;
        };
    };

    char encoding_type;
    char block_size;
    char sample_bitdepth;
    char channel_count;
    unsigned char sample_rate_0;
    unsigned char sample_rate_1;
    unsigned char sample_rate_2;
    unsigned char sample_rate_3;
    unsigned char total_samples_0;
    unsigned char total_samples_1;
    unsigned char total_samples_2;
    unsigned char total_samples_3;

    union {
        unsigned short high_pass_frequency;
        struct {
            unsigned char high_pass_frequency_0;
            unsigned char high_pass_frequency_1;
        };
    };

    unsigned char version;
    unsigned char flags;
    char pad14[4];
    unsigned short unk18;
    unsigned short unk1A;
    unsigned short unk1C;
    unsigned short unk1E;
} ADXHeader;
int func_02036528(ADXHeader *hdr, int arg1, short *audio_offset, char *encoding_type, char *sample_bitdepth, char *block_size,
                  char *channel_count, int *sample_rate, int *total_samples, int *samples_per_block) {
    if (arg1 < 16) {
        return -1;
    }

    if ((unsigned short) (hdr->magic_0 << 8 | hdr->magic_1) != 0x8000) {
        return -2;
    }

    *audio_offset    = ((hdr->copyright_offset_0 << 8) | hdr->copyright_offset_1) + 4;
    *encoding_type   = hdr->encoding_type;
    *block_size      = hdr->block_size;
    *sample_bitdepth = hdr->sample_bitdepth;
    *channel_count   = hdr->channel_count;
    *sample_rate = (hdr->sample_rate_0 << 24) | (hdr->sample_rate_1 << 16) | (hdr->sample_rate_2 << 8) | hdr->sample_rate_3;
    *total_samples =
        (hdr->total_samples_0 << 24) | (hdr->total_samples_1 << 16) | (hdr->total_samples_2 << 8) | hdr->total_samples_3;

    if (*sample_bitdepth == 0) {
        *samples_per_block = 0;
    } else {
        *samples_per_block = (*block_size - 2) * 8 / *sample_bitdepth;
    }

    return 0;
}
