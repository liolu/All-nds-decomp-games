/* compiler: 1.2/sp2p3  */
/* func_0200e0a4 from atama-de-do-kotencotenco/src/donor/func_0200e0a4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010560(void);
extern void func_02010574(M2C_UNK);
extern s32 data_0203c464;
s32 func_02017a74(void) {
    s32 temp_r0;

    temp_r0 = func_02010560();
    if (data_0203c464 != 0) {
        func_02010574(temp_r0);
        return 0;
    }
    data_0203c464 = 1;
    func_02010574(temp_r0);
    return 1;
}
