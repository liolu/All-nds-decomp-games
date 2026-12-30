/* compiler: 1.2/sp2p3  */
/* func_0200f768 from atama-de-do-kotencotenco/src/donor/func_0200f768.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3638();
extern M2C_UNK func_020cc7a4();
extern s32 data_021fbfe0;
extern s32 (*data_021fbfe4)();
void func_020cc83c(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_021fbfe0 != 0) {
            return;
        }
        var_r0        = 1;
        data_021fbfe0 = 1;
        if (data_021fbfe4 != ((void *) 0)) {
            var_r0 = data_021fbfe4();
        }
        if (var_r0 == 0) {
            return;
        }
        func_020cc7a4();
        return;
    }
    func_020c3638();
}
