/* compiler: 1.2/sp2p3  */
/* func_0200f768 from atama-de-do-kotencotenco/src/donor/func_0200f768.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010910();
extern M2C_UNK CARD_TerminateForPulledOut();
extern s32 CARDi_IsPulledOutFlag;
extern s32 (*data_0203cda4)();
void CARDi_PulledOutCallback(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (CARDi_IsPulledOutFlag != 0) {
            return;
        }
        var_r0                = 1;
        CARDi_IsPulledOutFlag = 1;
        if (data_0203cda4 != ((void *) 0)) {
            var_r0 = data_0203cda4();
        }
        if (var_r0 == 0) {
            return;
        }
        CARD_TerminateForPulledOut();
        return;
    }
    func_02010910();
}
