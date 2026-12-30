typedef struct {
    unsigned char pad0[2];
    short s2;
    unsigned char pad1[0x220];
    unsigned int cnt : 16;
    unsigned int flag : 1;
    unsigned int rest : 15;
} S10e8;
extern S10e8 sMemoCharacterView;
extern unsigned char data_ov117_020ec1ec[];
extern unsigned char sMemoCharacterPage[];
typedef struct {
    int w0;
    int w4;
    int w8;
    int wc;
    unsigned char pad[0xaac - 0x10];
    unsigned int idx : 8;
    unsigned int mid : 16;
    unsigned int b24 : 1;
    unsigned int b25 : 1;
    unsigned int b26 : 1;
    unsigned int rest : 5;
} S23e0;
extern S23e0 sMemoWork;
extern unsigned char data_ov117_020ed4d0[];
extern unsigned char data_ov117_020ed8d0[];
typedef struct {
    unsigned int lo : 8;
    unsigned int hi : 24;
} B8;
extern B8 sMemoTextAnimCounter;
void MIi_CpuCopy16(void *, void *, unsigned int);
void Memo_CopySubOam(int, int);
void Memo_ClearOam(void);
void Memo_DrawAnimSprite(int, int, int, int);
int Memo_IsButtonActive(int);
void Memo_DrawScrollbar(void *);
void Memo_DrawCharacterDetail(void) {
    sMemoWork.w4                   = 1;
    sMemoWork.wc                   = 1;
    *(int *) 0x04001010            = (0x01FF0000 & ((sMemoCharacterView.s2 + 6) << 16));
    *(unsigned short *) 0x04001048 = (*(unsigned short *) 0x04001048 & ~0x3F) | 0x2F;
    *(unsigned short *) 0x0400104A = (*(unsigned short *) 0x0400104A & ~0x3F) | 0x3E;
    *(unsigned short *) 0x04001048 = (*(unsigned short *) 0x04001048 & ~0x3F00) | 0x2F00;
    *(short *) 0x04001040          = 0x64E0;
    *(short *) 0x04001044          = 0x28B8;
    *(short *) 0x04001042          = 5;
    *(short *) 0x04001046          = 0xC0;
    *(int *) 0x04001000            = (*(int *) 0x04001000 & ~0xE000) | 0x6000;
    Memo_ClearOam();
    if (sMemoWork.b24 != 0) {
        Memo_DrawAnimSprite(0xF0, 0x10, 9, 1);
    }
    if (*(short *) (sMemoCharacterPage + 0x60) != -1) {
        Memo_DrawAnimSprite(0xF4, 0x2C, Memo_IsButtonActive(0x2C) + 0xF, 0);
        Memo_DrawAnimSprite(0xF4, 0xB4, Memo_IsButtonActive(0x2D) + 0x11, 0);
        Memo_DrawScrollbar(&sMemoCharacterView);
        MIi_CpuCopy16(data_ov117_020ed8d0, data_ov117_020ed4d0 + ((unsigned int) sMemoWork.idx << 3), 0x80);
        sMemoTextAnimCounter.lo = sMemoTextAnimCounter.lo + 0x10;
        if (sMemoCharacterView.flag != 0) {
            MIi_CpuCopy16(data_ov117_020ec1ec, data_ov117_020ed4d0 + ((unsigned int) sMemoWork.idx << 3),
                          (unsigned int) sMemoCharacterView.cnt << 3);
            sMemoTextAnimCounter.lo = sMemoCharacterView.cnt + sMemoTextAnimCounter.lo;
        }
    }
    Memo_CopySubOam(0, 0x400);
    if (sMemoWork.b26 != 0) {
        sMemoWork.b26 = 0;
    }
}
