/* compiler: 2.0/sp1p5  */
/* func_020b22a4 from blue-dragon-awakened-shadow/src/auto/func_020b22a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void **data_021f4a84;
void func_02071884(void) {
    if (data_021f4a84 == ((void *) 0)) {
        return;
    }
    if (data_021f4a84 != ((void *) 0)) {
        (*(M2C_UNK(**)())((s8 *) (*data_021f4a84) + (4)))(data_021f4a84);
    }
    data_021f4a84 = ((void *) 0);
}
