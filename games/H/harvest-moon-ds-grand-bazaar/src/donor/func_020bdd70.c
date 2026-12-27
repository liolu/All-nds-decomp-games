/* compiler: 2.0/sp1p5  */
/* func_020243ec from harvest-moon-frantic-farming/src/donor/func_020243ec.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020c3b64(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020c3f38(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02150b28;
void func_020bdd70(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02150b28 != -1) && ((u32) arg2 > 0x1CU)) {
        func_020c3b64(data_02150b28, arg0, arg1 + 0x5000000, arg2);
        return;
    }
    func_020c3f38(arg0, arg1 + 0x5000000, arg2);
}
