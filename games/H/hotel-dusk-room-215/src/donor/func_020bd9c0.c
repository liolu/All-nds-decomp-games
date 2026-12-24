/* compiler: 2.0/sp1p5  */
/* func_02003408 from advance-wars-days-of-ruin/src/auto/func_02003408.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020bda84();
extern M2C_UNK data_021f956a;
void func_020bd9c0(void) {
    *(s32 *) 0x04001000 &= ~0x40000000;
    func_020bda84(&data_021f956a);
}
