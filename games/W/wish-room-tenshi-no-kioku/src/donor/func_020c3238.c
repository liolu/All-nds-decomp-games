/* compiler: 1.2/b56  */
/* func_0211225c from advance-wars-dual-strike/src/auto/func_0211225c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK _Z24EnableSpecificInterruptsj();
extern M2C_UNK func_020c0cbc();
extern M2C_UNK func_020c30e4();
extern u16 data_021f9984;
extern s32 data_021f9988;
extern M2C_UNK data_021f998c;
extern M2C_UNK func_020c31b0;
void func_020c3238(void) {
    if (data_021f9984 != 0) {
        return;
    }
    data_021f9984 = 1;
    func_020c30e4(0);
    (*(s32 *) ((s8 *) (&data_021f998c) + (0))) = 0;
    (*(s32 *) ((s8 *) (&data_021f998c) + (4))) = 0;
    *(s16 *) 0x04000102                        = 0;
    *(s16 *) 0x04000100                        = 0;
    *(s16 *) 0x04000102                        = 0xC1;
    func_020c0cbc(8, &func_020c31b0);
    _Z24EnableSpecificInterruptsj(8);
    data_021f9988 = 0;
}
