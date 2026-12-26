/* compiler: 1.2/sp2p3  */
/* func_020090ec from atama-de-do-kotencotenco/src/donor/func_020090ec.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010560(void);
extern void func_02010574(M2C_UNK);
extern s32 data_0203a7d4;
extern s32 data_0203a7d8;
void func_02011ca0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02010560();
    if (data_0203a7d8 == 0) {
        data_0203a7d8 = arg0;
        data_0203a7d4 = arg0;
    } else {
        *(M2C_UNK *) data_0203a7d8 = arg0;
        data_0203a7d8              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    func_02010574(temp_r0);
}
