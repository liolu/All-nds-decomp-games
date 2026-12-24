/* compiler: 1.2/sp2p3  */
/* func_0200604c from atama-de-do-kotencotenco/src/donor/func_0200604c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1eec();
extern M2C_UNK func_020c2140(s32, void *);
extern s32 func_020c306c();
extern M2C_UNK func_020c3080(s32);
extern void **data_021f960c;
void func_020c1ae0(s32 arg0) {
    s32 temp_r5;
    void *temp_r4;

    temp_r5 = func_020c306c();
    temp_r4 = *data_021f960c;
    if (arg0 != 0) {
        (*(s32 *) ((s8 *) (temp_r4) + (0x78))) = arg0;
        func_020c2140(arg0, temp_r4);
    }
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 0;
    func_020c1eec();
    func_020c3080(temp_r5);
}
