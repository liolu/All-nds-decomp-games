/* compiler: 2.0/sp1p5  */
/* func_0213f3a8 from harvest-moon-ds/src/auto/func_0213f3a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02017a58(M2C_UNK);
extern void func_0201c76c(M2C_UNK);
extern s32 data_020ce948;
extern M2C_UNK data_020e9440;
void func_02019528(void) {
    if (data_020ce948 != -1) {
        func_0201c76c(data_020ce948);
    }
    func_02017a58((*(s32 *) ((s8 *) (&data_020e9440) + (0x18))));
    (*(s32 *) ((s8 *) (&data_020e9440) + (0x18))) = 0;
}
