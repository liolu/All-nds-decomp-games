/* compiler: 1.2/b56  */
/* func_021124bc from advance-wars-dual-strike/src/auto/func_021124bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c334c();
extern s16 data_021f992c;
void func_020c31b4(s32 arg0, s32 arg1) {
    if (((u32) ((arg1 & 0x7F00) << 8) >> 0x10) == 0x10) {
        data_021f992c = 1;
        return;
    }
    func_020c334c();
}
