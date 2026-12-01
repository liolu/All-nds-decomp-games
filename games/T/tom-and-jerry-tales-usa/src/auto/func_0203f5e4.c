typedef signed int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef struct {
    u8 pad[4];
    u16 h;
    u8 f6;
    u8 p7;
    u8 f8;
    u8 f9;
} R;
extern s32 data_020ba3c0[];
extern u32 data_020ba260[];
R *NNS_SndArcGetSeqInfo(s32);
void NNS_SndArcPlayerStartSeqEx(void *, u8, u16, u8, s32);
void func_020470a4(void *, u8);

void func_0203f5e4(s32 a) {
    R *r;
    if (data_020ba3c0[1] == 0) {
        return;
    }
    r = NNS_SndArcGetSeqInfo(a);
    if (r == 0) {
        return;
    }
    NNS_SndArcPlayerStartSeqEx(&data_020ba260[88], r->f9, r->h, r->f8, a);
    func_020470a4(&data_020ba260[88], r->f6);
}
