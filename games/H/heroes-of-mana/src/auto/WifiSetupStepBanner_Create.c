/* compiler: 1.2/sp3 */
typedef struct H {
    unsigned short a;
    unsigned short b;
} H;
extern void WifiSetupSound_Play(int);
extern void WifiSetupStepBanner_Load(int);
extern void WifiSetupOamBlock_SetPriority(int, int, int);
extern void WifiSetupOamBlock_SetPosition(int, int, int, unsigned short);
extern void WifiSetupOam_SetModePalette(int, int, int, unsigned char);
extern int WifiSetupOamTemplate_AllocBlock(int, unsigned char, int);
extern int *WifiSetupHeap_Alloc(int, int);
extern int WifiSetupTask_Create(int, void *, int, int);
extern unsigned char data_ov123_020d82e8[];
extern unsigned char data_ov123_020d82f8[];
extern H data_ov123_020d8308[];
extern int *data_ov123_020e46dc;
extern unsigned char WifiSetupStepBanner_SlideInPiece4;

void WifiSetupStepBanner_Create(int a) {
    int i;
    unsigned char *p9;
    unsigned char *p8;
    int zero;
    data_ov123_020e46dc = WifiSetupHeap_Alloc(0x1C, 4);
    p9                  = data_ov123_020d82e8 + a * 5;
    p8                  = data_ov123_020d82f8 + a * 5;
    zero                = 0;
    for (i = 0; i < 5; i++) {
        data_ov123_020e46dc[i] = WifiSetupOamTemplate_AllocBlock(1, *p9, 1);
        WifiSetupOamBlock_SetPriority(data_ov123_020e46dc[i], -1, 0);
        WifiSetupOamBlock_SetPosition(data_ov123_020e46dc[i], -1, -0x2A, data_ov123_020d8308[i].b);
        WifiSetupOam_SetModePalette(data_ov123_020e46dc[i], -1, zero, *p8);
        p9++;
        p8++;
    }
    data_ov123_020e46dc[5] = WifiSetupTask_Create(0, &WifiSetupStepBanner_SlideInPiece4, 0, 0x78);
    WifiSetupStepBanner_Load(a);
    WifiSetupSound_Play(0xD);
}
