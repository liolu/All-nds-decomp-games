/* compiler: 2.0/sp1p5  */
/* NNSi_SndCaptureMain from blue-dragon-awakened-shadow/src/auto/NNSi_SndCaptureMain.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_02089034[];
extern u8 data_0208907c[];
extern void func_02061484(void);
extern s32 func_02062f20(void *);
extern void func_02062f54(void *);
extern s32 func_02062f6c(void *);
extern void func_02007c94(s32, s32, s32);
void func_020613fc(void) {
    u8 *b = data_0208907c;
    s32 t;
    if (*(s32 *) (data_02089034 + 0x48) == 0) {
        return;
    }
    if (*(s32 *) (b + 4) != 0) {
        return;
    }
    func_02062f54(b + 0x3c);
    if (*(s32 *) (b + 0x4c) != 0 && func_02062f6c(b + 0x3c) != 0) {
        func_02061484();
        return;
    }
    t = func_02062f20(b + 0x3c) >> 8;
    if (t == *(s32 *) (b + 0x50)) {
        return;
    }
    func_02007c94(*(s32 *) (b + 0x24), t, 0);
    *(s32 *) (b + 0x50) = t;
}
