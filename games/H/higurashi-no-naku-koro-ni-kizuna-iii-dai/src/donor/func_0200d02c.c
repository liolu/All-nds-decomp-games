/* compiler: 2.0/sp1p5  */
/* CARD_TerminateForPulledOut from blue-dragon-awakened-shadow/src/auto/CARD_TerminateForPulledOut.c (same code in another game
 * of this workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005dc8(s32);
extern M2C_UNK func_02006024();
extern M2C_UNK func_02006370(M2C_UNK);
extern s32 func_0200aa84();
extern M2C_UNK func_0200d118(M2C_UNK, M2C_UNK);
void func_0200d02c(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    func_02006370(0);
    func_02006370(1);
    func_02006370(2);
    func_02006370(3);
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_0200aa84();
        if (var_r0 == 4) {
            do {
                func_02005dc8(0xA3A47);
                var_r0 = func_0200aa84();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_0200d118(1, 1);
    }
    func_02006024();
}
