/* compiler: 1.2/sp3  */
/* func_02093024 from castlevania-portrait-of-ruin/src/auto/func_02093024.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c4134();
void func_020b8638(void *arg0, s32 arg1, M2C_UNK arg2) {
    if (arg1 > (s32) ((*(s32 *) ((s8 *) (arg0) + (0x48))) - 1)) {
        return;
    }
    func_020c4134(1 << (*(u8 *) ((s8 *) ((arg0 + arg1)) + (0x4C))), arg2);
}
