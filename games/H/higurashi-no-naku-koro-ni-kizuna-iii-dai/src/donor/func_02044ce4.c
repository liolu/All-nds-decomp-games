/* compiler: 2.0/sp2p2  */
/* func_02047b1c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02047b1c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef short s16;
typedef long s32;
void func_02044ce4(s16 *src, s16 *win, s16 *dst) {
    s16 *p;
    s32 sum;
    int i;

    for (i = 32; i > 0; i--) {
        p   = src++;
        sum = 0;
        sum += *win++ * p[0];
        sum += *win++ * p[-928];
        sum += *win++ * p[-896];
        sum += *win++ * p[-800];
        sum += *win++ * p[-768];
        sum += *win++ * p[-672];
        sum += *win++ * p[-640];
        sum += *win++ * p[-544];
        sum += *win++ * p[-512];
        sum += *win++ * p[-416];
        sum += *win++ * p[-384];
        sum += *win++ * p[-288];
        sum += *win++ * p[-256];
        sum += *win++ * p[-160];
        sum += *win++ * p[-128];
        sum += *win++ * p[-32];
        if (sum > 0x3FFF800) {
            *dst++ = 0x7FFF;
        } else if (sum < -0x4000000) {
            *dst++ = -0x8000;
        } else {
            *dst++ = sum >> 11;
        }
    }
}
