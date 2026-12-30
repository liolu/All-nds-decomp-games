/* compiler: 1.2/sp2p3  */
/* func_020060dc from atama-de-do-kotencotenco/src/donor/func_020060dc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c1b58();
extern M2C_UNK func_020c1b90();
extern M2C_UNK func_020c1ccc();
extern M2C_UNK func_020c1d4c(void *);
extern M2C_UNK func_020c22c4(void *);
extern M2C_UNK func_020c23a4(s32, void *);
extern M2C_UNK func_020c2740(void *);
extern M2C_UNK func_020c3638();
extern void **data_021f968c;
void func_020c1e34(void) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = *data_021f968c;
    func_020c1b90();
    func_020c2740(temp_r4);
    temp_r0 = (*(s32 *) ((s8 *) (temp_r4) + (0x78)));
    if (temp_r0 != 0) {
        func_020c23a4(temp_r0, temp_r4);
    }
    func_020c22c4(temp_r4);
    (*(s32 *) ((s8 *) (temp_r4) + (0x64))) = 2;
    func_020c1d4c(temp_r4 + 0x9C);
    func_020c1b58();
    func_020c1ccc();
    func_020c3638();
}
