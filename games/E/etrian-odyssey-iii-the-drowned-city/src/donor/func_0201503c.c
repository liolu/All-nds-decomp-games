/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02014b94 from z148-crazy-machines/src/donor/func_02014b94.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
extern void func_02014ebc();
extern void func_0201481c(u8 *, s32);
extern void func_02014ebc(void *arg0, double x);
void func_0201503c(u8 *arg0, double arg1, u8 *arg3) {
    typedef struct {
        u8 unk00[2];
        s16 unk02;
        u8 unk04;
        u8 digits[1];
    } UnkNum;

    UnkNum *num = (UnkNum *) arg3;
    s32 max     = *(s16 *) (arg0 + 2);
    s32 i;
    s32 j;
    s32 cnt;
    s16 val;

    func_02014ebc(arg3, arg1);
    if (num->digits[0] > 9) {
        return;
    }
    if (max > 0x20) {
        max = 0x20;
    }
    func_0201481c(arg3, max);
    for (i = num->unk04; i < max; i = num->unk04) {
        num->unk04++;
        num->digits[i] = 0;
    }
    val = num->unk02;
    cnt = arg3[4];
    val -= (s16) (i - 1);
    num->unk02 = val;
    j          = 0;
    if (cnt <= 0) {
        return;
    }
    do {
        num->digits[j++] += 0x30;
    } while (j < num->unk04);
}
