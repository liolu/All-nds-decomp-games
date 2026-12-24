/* compiler: 1.2/sp2p3  */
/* func_020090ec from atama-de-do-kotencotenco/src/donor/func_020090ec.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c306c(void);
extern void func_020c3080(M2C_UNK);
extern s32 data_021f996c;
extern s32 data_021f9970;
void func_020c4980(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_020c306c();
    if (data_021f9970 == 0) {
        data_021f9970 = arg0;
        data_021f996c = arg0;
    } else {
        *(M2C_UNK *) data_021f9970 = arg0;
        data_021f9970              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_020c3080(temp_r0);
}
