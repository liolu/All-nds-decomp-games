/* compiler: 1.2/sp2p3  */
/* func_0205e46c from children-of-mana/src/auto/func_0205e46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c93e8(void);
extern void func_020c93fc(M2C_UNK);
extern s32 data_0215c58c;
s32 func_0208b950(void) {
    s32 temp_r0;

    temp_r0 = func_020c93e8();
    if (data_0215c58c != 0) {
        func_020c93fc(temp_r0);
        return 0;
    }
    data_0215c58c = 1;
    func_020c93fc(temp_r0);
    return 1;
}
