/* compiler: 1.2/b56  */
/* func_020a5214 from castlevania-portrait-of-ruin/src/auto/func_020a5214.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c33b0();
extern M2C_UNK func_020c5760();
extern s32 data_021fb6a4;
void func_020ca4c8(void) {
    if (data_021fb6a4 == 0) {
        return;
    }
    do {
        if (func_020c33b0() == 0x12) {
            func_020c5760();
        }
    } while (data_021fb6a4 != 0);
}
