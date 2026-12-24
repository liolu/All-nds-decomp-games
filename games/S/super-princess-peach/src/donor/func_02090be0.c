/* compiler: 1.2/sp2p3  */
/* func_02052294 from children-of-mana/src/auto/func_02052294.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02090bc0();
extern M2C_UNK func_020c9464();
extern s32 (*data_0215d030)();
void func_02090be0(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        var_r0 = 0;
        if (data_0215d030 != ((void *) 0)) {
            var_r0 = data_0215d030();
        }
        if (var_r0 == 0) {
            return;
        }
        func_02090bc0();
        return;
    }
    func_020c9464();
}
