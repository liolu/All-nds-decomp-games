/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208d9bc from https://github.com/watamelonman/smtsj-decomp libs/CRI/cri_0208d8e8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned char u8;
typedef struct Cri0208d8e8Mixer {
    u8 pad_00[0x34];
    u16 unk_34;
    s16 *unk_38;
    u8 pad_3c[0x04];
    s32 unk_40;
    u16 unk_44;
} Cri0208d8e8Mixer;
extern u8 data_0210c098[];
#pragma push
#pragma opt_common_subs off
void func_02048f78(Cri0208d8e8Mixer *mixer, const s16 *source, s32 count, u32 *output) {
    s32 i;
    s16 *dest0;
    s16 *dest1;
    u16 position;
    s32 sample;

    dest0     = (s16 *) *(u32 *) (data_0210c098 + 0x124);
    output[0] = (u32) dest0;
    dest1     = (s16 *) (*(u32 *) (data_0210c098 + 0x124) + (mixer->unk_40 << 1));
    output[1] = (u32) dest1;
    position  = mixer->unk_44;
    i         = 0;
    if (count <= 0) {
        goto end;
    }
    do {
        sample = (source[i] * 3 + mixer->unk_38[position] * 2) >> 2;
        if (sample > 32767) {
            sample = 32767;
        } else if (sample < -32768) {
            sample = -32768;
        }
        dest0[i] = sample;
        sample   = (source[i] * 3 - mixer->unk_38[position] * 2) >> 2;
        if (sample > 32767) {
            sample = 32767;
        } else if (sample < -32768) {
            sample = -32768;
        }
        dest1[i] = sample;
        position = (u16) (position + 1);
        if (position == mixer->unk_40) {
            position = 0;
        }
        i++;
    } while (i < count);
end:
    mixer->unk_44 = position;
}
