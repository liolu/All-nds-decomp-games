/* compiler: 2.0/sp1p5 -O2,p */
typedef struct {
    unsigned unk_4_0 : 1;
    unsigned active : 1;
    unsigned pad : 27;
    unsigned unk_4_29 : 1;
    unsigned unk_4_30 : 1;
    unsigned unk_4_31 : 1;
} PaletteFadeFlags;
void WorldMap_ResetPaletteFade(unsigned char *fade) {
    PaletteFadeFlags *flags = (PaletteFadeFlags *) (fade + 0x404);
    flags->unk_4_30         = 0;
    flags->unk_4_29         = flags->unk_4_30;
    flags->active           = flags->unk_4_29;
    flags->unk_4_0          = flags->active;
}
