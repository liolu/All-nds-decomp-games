/* compiler: 2.0/sp1p5  */
/* func_02024f70 from harvest-moon-frantic-farming/src/donor/func_02024f70.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020179d8(M2C_UNK);
extern void func_0201c76c(M2C_UNK);
extern s32 data_020ce948;
extern M2C_UNK data_020e9440;
void func_0201946c(void) {
    if (data_020ce948 != -1) {
        func_0201c76c(data_020ce948);
    }
    func_020179d8((*(s32 *) ((s8 *) (&data_020e9440) + (0x0))));
    (*(s32 *) ((s8 *) (&data_020e9440) + (0x0))) = 0;
}
