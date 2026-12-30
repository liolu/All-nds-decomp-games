/* compiler: 1.2/sp2p3  */
/* func_0200fbe0 from atama-de-do-kotencotenco/src/donor/func_0200fbe0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3638();
extern M2C_UNK func_020ccd24();
extern s32 data_021fbffc;
extern s32 (*data_021fc000)();
void func_020ccd54(s32 arg0, s32 arg1) {
    s32 var_r0;

    if ((arg1 & 0x3F) == 0x11) {
        if (data_021fbffc != 0) {
            return;
        }
        var_r0 = 0;
        if (data_021fc000 != ((void *) 0)) {
            var_r0 = data_021fc000();
        }
        if (var_r0 != 0) {
            func_020ccd24();
        }
        data_021fbffc = 1;
        return;
    }
    func_020c3638();
}
