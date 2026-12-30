typedef struct {
    unsigned unk_0 : 1;
    unsigned unk_1 : 1;
    unsigned pad : 27;
    unsigned unk_29 : 1;
    unsigned unk_30 : 1;
    unsigned unk_31 : 1;
} PaletteFadeBits;
void Event_ResetPaletteFade(unsigned char *fadeBytes) {
    PaletteFadeBits *bits = (PaletteFadeBits *) (fadeBytes + 0x404);
    bits->unk_30          = 0;
    bits->unk_29          = bits->unk_30;
    bits->unk_1           = bits->unk_29;
    bits->unk_0           = bits->unk_1;
}
