/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0208d95c from https://github.com/watamelonman/smtsj-decomp libs/CRI/cri_0208d8e8.c (license: none), reused by
 * tools/donor_match.py */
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
void func_02048f18(Cri0208d8e8Mixer *mixer, const s16 *source, s32 count) {
    s32 i;
    s32 position = mixer->unk_44 + mixer->unk_34;

    if (position >= mixer->unk_40) {
        position -= mixer->unk_40;
    }
    i = 0;
    if (count <= 0) {
        return;
    }
    do {
        mixer->unk_38[position] = source[i];
        position++;
        if (position == mixer->unk_40) {
            position = 0;
        }
        i++;
    } while (i < count);
}
