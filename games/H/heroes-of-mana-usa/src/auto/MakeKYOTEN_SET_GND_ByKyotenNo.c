/* compiler: 2.0/sp1p5 -profile */
typedef struct {
    int unk_0;
    unsigned char unk_4_0 : 4;
    unsigned char unk_4_4 : 4;
    unsigned char unk_5_0 : 4;
    unsigned char unk_5_4 : 4;
} KyotenSetGround;
void MakeKYOTEN_SET_GND_ByKyotenNo(int kyotenNo, KyotenSetGround *set) {
    set->unk_0   = 2;
    set->unk_4_0 = 0;
    set->unk_5_0 = 1;
}
