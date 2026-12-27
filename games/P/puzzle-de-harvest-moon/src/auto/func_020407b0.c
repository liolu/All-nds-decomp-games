/* func_0213e980 from harvest-moon-ds/src/auto/func_0213e980.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02043a10(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02043dbc(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02067350;
void func_020407b0(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02067350 != -1) && ((u32) arg2 > 0x1CU)) {
        func_02043a10(data_02067350, arg0, arg1 + 0x5000000, arg2);
        return;
    }
    func_02043dbc(arg0, arg1 + 0x5000000, arg2);
}
