/* compiler: 1.2/sp2p3  */
/* func_0201b0b8 from children-of-mana/src/auto/func_0201b0b8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_020146cc(void *arg0) {
    void *temp_r1;

    (*(s32 *) ((s8 *) (arg0) + (0)))      = 0;
    temp_r1                               = arg0 + 4;
    (*(void **) ((s8 *) (temp_r1) + (4))) = temp_r1;
    (*(void **) ((s8 *) (arg0) + (4)))    = (void *) (*(void **) ((s8 *) (temp_r1) + (4)));
}
