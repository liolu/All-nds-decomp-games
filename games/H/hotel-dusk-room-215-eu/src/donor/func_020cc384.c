/* compiler: 1.2/b56  */
/* func_020a5214 from castlevania-portrait-of-ruin/src/auto/func_020a5214.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c51f0();
extern M2C_UNK func_020c761c();
extern s32 data_021feb64;
void func_020cc384(void) {
    if (data_021feb64 == 0) {
        return;
    }
    do {
        if (func_020c51f0() == 0x12) {
            func_020c761c();
        }
    } while (data_021feb64 != 0);
}
