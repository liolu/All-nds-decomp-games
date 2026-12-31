/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureMain from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureMain.c (same code in another game of this workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_020ade94[];
extern u8 data_020adedc[];
extern void func_0201fe58(void);
extern s32 func_02023808(void *);
extern void func_0202383c(void *);
extern s32 func_02023854(void *);
extern void func_0200fba0(s32, s32, s32);
void func_0201fa64(void) {
    u8 *b = data_020adedc;
    s32 t;
    if (*(s32 *) (data_020ade94 + 0x48) == 0) {
        return;
    }
    if (*(s32 *) (b + 4) != 0) {
        return;
    }
    func_0202383c(b + 0x3c);
    if (*(s32 *) (b + 0x4c) != 0 && func_02023854(b + 0x3c) != 0) {
        func_0201fe58();
        return;
    }
    t = func_02023808(b + 0x3c) >> 8;
    if (t == *(s32 *) (b + 0x50)) {
        return;
    }
    func_0200fba0(*(s32 *) (b + 0x24), t, 0);
    *(s32 *) (b + 0x50) = t;
}
