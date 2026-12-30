/* compiler: 1.2/b56  */
/* func_021227ec from advance-wars-dual-strike/src/auto/func_021227ec.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK OS_Terminate();
extern M2C_UNK CTRDGi_SendtoPxi();
void CTRDG_TerminateForPulledOut(void) {
    CTRDGi_SendtoPxi(2);
    OS_Terminate();
}
