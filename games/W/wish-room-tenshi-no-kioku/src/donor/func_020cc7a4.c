/* compiler: 1.2/sp2p3  */
/* func_0200f6e0 from atama-de-do-kotencotenco/src/donor/func_0200f6e0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c33bc(s32);
extern M2C_UNK func_020c3638();
extern s32 func_020c9dc4();
extern M2C_UNK func_020cc6d0(M2C_UNK, M2C_UNK);
void func_020cc7a4(void) {
    s32 var_r0;
    s32 var_r5;

    var_r5 = 1;
    if (((s32) (*(u16 *) 0x027FFFA8 & 0x8000) >> 0xF) != 0) {
        var_r0 = func_020c9dc4();
        if (var_r0 == 4) {
            do {
                func_020c33bc(0xA3A47);
                var_r0 = func_020c9dc4();
            } while (var_r0 == 4);
        }
        if (var_r0 == 0) {
            var_r5 = 0;
        }
    }
    if (var_r5 != 0) {
        func_020cc6d0(1, 1);
    }
    func_020c3638();
}
