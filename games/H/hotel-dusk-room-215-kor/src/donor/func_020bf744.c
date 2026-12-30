/* compiler: 2.0/sp2p2  */
/* func_02003408 from advance-wars-days-of-ruin/src/auto/func_02003408.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020bf674();
extern M2C_UNK data_021f9fba;
void func_020bf744(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020bf674(&data_021f9fba);
}
