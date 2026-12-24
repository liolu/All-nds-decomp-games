/* compiler: 1.2/sp2p3  */
/* func_020fa37c from sims-2-the/src/auto/func_020fa37c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c7a94();
extern M2C_UNK func_020c7bd4(void *);
extern M2C_UNK func_020c7f94(void *);
extern M2C_UNK func_020c83d4(void *);
extern M2C_UNK func_020c93e8();
extern M2C_UNK func_020c9464();
extern void **data_0215e290;
extern M2C_UNK data_0215e2b0;
void func_020c7cb0(void) {
    void *temp_r4;

    func_020c93e8();
    temp_r4 = *data_0215e290;
    func_020c83d4(temp_r4);
    func_020c7f94(temp_r4);
    *((M2C_UNK *) ((s8 *) &data_0215e2b0 + ((*(s32 *) ((s8 *) (temp_r4) + (0x6C))) * 4))) = 0;
    (*(s32 *) ((s8 *) (temp_r4) + (0x64)))                                                = 2;
    func_020c7bd4(temp_r4 + 0x90);
    func_020c7a94();
    func_020c9464();
}
