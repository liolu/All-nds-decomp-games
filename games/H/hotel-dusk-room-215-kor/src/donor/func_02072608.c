/* compiler: 2.0/sp2p2  */
/* func_020b22a4 from blue-dragon-awakened-shadow/src/auto/func_020b22a4.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void **data_021f4f04;
void func_02072608(void) {
    if (data_021f4f04 == ((void *) 0)) {
        return;
    }
    if (data_021f4f04 != ((void *) 0)) {
        (*(M2C_UNK(**)())((s8 *) (*data_021f4f04) + (4)))(data_021f4f04);
    }
    data_021f4f04 = ((void *) 0);
}
