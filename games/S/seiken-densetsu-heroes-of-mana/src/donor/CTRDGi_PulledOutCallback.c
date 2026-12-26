/* compiler: 1.2/sp2p3  */
/* func_0200fbe0 from atama-de-do-kotencotenco/src/donor/func_0200fbe0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010910();
extern M2C_UNK CTRDG_TerminateForPulledOut();
extern s32 data_0203d9c8;
extern s32 (*data_0203d9cc)();
void CTRDGi_PulledOutCallback(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_0203d9c8 != 0) {
            return;
        }
        var_r0 = 0;
        if (data_0203d9cc != ((void *) 0)) {
            var_r0 = data_0203d9cc();
        }
        if (var_r0 != 0) {
            CTRDG_TerminateForPulledOut();
        }
        data_0203d9c8 = 1;
        return;
    }
    func_02010910();
}
