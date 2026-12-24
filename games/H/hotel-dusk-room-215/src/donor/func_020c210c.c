/* compiler: 2.0/sp1p5  */
/* func_02005740 from advance-wars-days-of-ruin/src/auto/func_02005740.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void *func_020c210c(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    temp_r2 = (*(void **) ((s8 *) (arg0) + (0)));
    if (temp_r2 != ((void *) 0)) {
        temp_r1                            = (*(void **) ((s8 *) (temp_r2) + (0x80)));
        (*(void **) ((s8 *) (arg0) + (0))) = temp_r1;
        if (temp_r1 != ((void *) 0)) {
            (*(s32 *) ((s8 *) (temp_r1) + (0x7C))) = 0;
        } else {
            (*(s32 *) ((s8 *) (arg0) + (4)))       = 0;
            (*(s32 *) ((s8 *) (temp_r2) + (0x78))) = 0;
        }
    }
    return temp_r2;
}
