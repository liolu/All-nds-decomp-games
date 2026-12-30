/* compiler: 2.0/sp2p2  */
/* func_02003370 from advance-wars-days-of-ruin/src/auto/func_02003370.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020bf674();
extern M2C_UNK data_021f9fb2;
void func_020bf6d0(void) {
    *(s32 *) 0x04000000 &= ~0x40000000;
    func_020bf674(&data_021f9fb2);
}
